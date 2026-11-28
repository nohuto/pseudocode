/*
 * XREFs of HidpGetDeviceFlags @ 0x1C000493C
 * Callers:
 *     HidpFdoConfigureIdleSettings @ 0x1C0027890 (HidpFdoConfigureIdleSettings.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C00053E0 (WPP_RECORDER_SF_qd.c)
 *     RtlStringCbPrintfW @ 0x1C0006960 (RtlStringCbPrintfW.c)
 *     WPP_RECORDER_SF_q @ 0x1C000811C (WPP_RECORDER_SF_q.c)
 *     __security_check_cookie @ 0x1C0008A00 (__security_check_cookie.c)
 *     memset @ 0x1C0008F00 (memset.c)
 *     TraceLoggingStrSafeOverflow @ 0x1C0013F24 (TraceLoggingStrSafeOverflow.c)
 */

void __fastcall HidpGetDeviceFlags(__int64 a1, __int64 *a2)
{
  void *v3; // rdi
  NTSTATUS DeviceProperty; // eax
  int v6; // edx
  ULONG v7; // esi
  PVOID PoolWithTag; // rax
  int v9; // edx
  NTSTATUS v10; // eax
  int v11; // edx
  __int64 v12; // rdx
  PULONG ResultLength; // [rsp+20h] [rbp-59h]
  PULONG ResultLengtha; // [rsp+20h] [rbp-59h]
  ULONG BufferLength; // [rsp+40h] [rbp-39h] BYREF
  __int64 v16; // [rsp+48h] [rbp-31h] BYREF
  __int64 v17; // [rsp+50h] [rbp-29h] BYREF
  wchar_t pszDest[40]; // [rsp+60h] [rbp-19h] BYREF

  BufferLength = 0;
  v3 = 0LL;
  *a2 = 0LL;
  DeviceProperty = IoGetDeviceProperty(
                     **(PDEVICE_OBJECT **)(*(_QWORD *)a1 + 64LL),
                     DevicePropertyEnumeratorName,
                     0,
                     0LL,
                     &BufferLength);
  if ( DeviceProperty == -1073741789 )
  {
    v7 = BufferLength;
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, BufferLength, 0x43646948u);
    v3 = PoolWithTag;
    if ( PoolWithTag )
      memset(PoolWithTag, 0, v7);
    if ( !v3 )
    {
      LOBYTE(v9) = 2;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(a1 + 600),
        v9,
        3,
        68,
        (__int64)&WPP_80bdf131a16a32b292c653ac33e07eff_Traceguids,
        *(_QWORD *)a1);
      goto LABEL_8;
    }
  }
  else if ( DeviceProperty < 0 )
  {
    LOBYTE(v6) = 2;
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(a1 + 600),
      v6,
      3,
      69,
      (__int64)&WPP_80bdf131a16a32b292c653ac33e07eff_Traceguids,
      *(_QWORD *)a1,
      DeviceProperty);
    return;
  }
  v10 = IoGetDeviceProperty(
          **(PDEVICE_OBJECT **)(*(_QWORD *)a1 + 64LL),
          DevicePropertyEnumeratorName,
          BufferLength,
          v3,
          &BufferLength);
  if ( v10 < 0 )
  {
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(a1 + 600),
      v11,
      3,
      70,
      (__int64)&WPP_80bdf131a16a32b292c653ac33e07eff_Traceguids,
      *(_QWORD *)a1,
      v10);
    goto LABEL_8;
  }
  if ( v3 )
  {
    if ( wcsncmp(L"USB", (const wchar_t *)v3, 3uLL) )
      goto LABEL_8;
    *(_BYTE *)(a1 + 1832) = 1;
  }
  LODWORD(ResultLength) = *(unsigned __int16 *)(a1 + 34);
  if ( RtlStringCbPrintfW(
         pszDest,
         0x50uLL,
         L"HID:USB\\VID_%04X&PID_%04X&REV_%04X",
         *(unsigned __int16 *)(a1 + 32),
         ResultLength,
         *(unsigned __int16 *)(a1 + 36)) < 0 )
  {
    v12 = 3760LL;
LABEL_19:
    TraceLoggingStrSafeOverflow("onecore\\drivers\\input\\hid\\hidcore\\hidclass\\util.c", v12);
    goto LABEL_8;
  }
  KseQueryDeviceFlags(pszDest, L"HID", &v17);
  LODWORD(ResultLengtha) = *(unsigned __int16 *)(a1 + 34);
  if ( RtlStringCbPrintfW(
         pszDest,
         0x50uLL,
         L"HID:USB\\VID_%04X&PID_%04X",
         *(unsigned __int16 *)(a1 + 32),
         ResultLengtha) < 0 )
  {
    v12 = 3778LL;
    goto LABEL_19;
  }
  KseQueryDeviceFlags(pszDest, L"HID", &v16);
  *a2 = v17 | v16;
LABEL_8:
  if ( v3 )
    ExFreePoolWithTag(v3, 0);
}
