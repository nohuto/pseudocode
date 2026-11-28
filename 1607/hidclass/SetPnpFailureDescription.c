/*
 * XREFs of SetPnpFailureDescription @ 0x1C0027620
 * Callers:
 *     HidpStartDevice @ 0x1C00200E0 (HidpStartDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C00044E0 (WPP_RECORDER_SF_d.c)
 *     RtlStringCbPrintfW @ 0x1C00066D0 (RtlStringCbPrintfW.c)
 *     __security_check_cookie @ 0x1C0007860 (__security_check_cookie.c)
 *     memset @ 0x1C0007D40 (memset.c)
 *     GetImageBase @ 0x1C000F8E4 (GetImageBase.c)
 *     RtlUnalignedStringCbLengthW @ 0x1C000FEAC (RtlUnalignedStringCbLengthW.c)
 *     TraceLoggingGetImageBaseFailed @ 0x1C00101D0 (TraceLoggingGetImageBaseFailed.c)
 *     TraceLoggingStrSafeOverflow @ 0x1C0010574 (TraceLoggingStrSafeOverflow.c)
 */

void __fastcall SetPnpFailureDescription(PDEVICE_OBJECT Pdo, size_t a2, ULONG a3)
{
  wchar_t *Data; // rdi
  int v5; // r14d
  NTSTATUS v7; // ebx
  int ImageBase; // eax
  int v9; // edx
  ULONGLONG v10; // rdx
  NTSTATUS Message; // eax
  int v12; // edx
  char *v13; // rsi
  wchar_t *PoolWithTag; // rax
  ULONGLONG v15; // rdx
  PMESSAGE_RESOURCE_ENTRY *MessageResourceEntry; // [rsp+20h] [rbp-59h]
  PVOID BaseAddress; // [rsp+40h] [rbp-39h] BYREF
  PMESSAGE_RESOURCE_ENTRY v18; // [rsp+48h] [rbp-31h] BYREF
  _OWORD v19[3]; // [rsp+50h] [rbp-29h] BYREF
  __int64 v20; // [rsp+80h] [rbp+7h]
  int v21; // [rsp+88h] [rbp+Fh]
  wchar_t v22; // [rsp+8Ch] [rbp+13h]

  Data = 0LL;
  BaseAddress = 0LL;
  v21 = *(_DWORD *)L"ys";
  v5 = a2;
  v22 = aSystem32Driver[30];
  LOBYTE(v7) = 0;
  v19[0] = *(_OWORD *)L"@System32\\drivers\\hidclass.sys";
  v19[1] = *(_OWORD *)L"2\\drivers\\hidclass.sys";
  v20 = *(_QWORD *)L"ss.sys";
  v19[2] = *(_OWORD *)L"s\\hidclass.sys";
  if ( a3 )
  {
    ImageBase = GetImageBase((__int64)Pdo, &BaseAddress);
    v7 = ImageBase;
    if ( ImageBase < 0 )
    {
      LOBYTE(v9) = 2;
      WPP_RECORDER_SF_d(v5, v9, 3, 41, (__int64)&WPP_d94cecce577e3565cfaaf32e67477623_Traceguids, ImageBase);
      TraceLoggingGetImageBaseFailed((const struct _TlgProvider_t *)(unsigned int)v7, v10);
      goto LABEL_18;
    }
    Message = RtlFindMessage(BaseAddress, 0xBu, 0, a3, &v18);
    v7 = Message;
    if ( Message < 0 )
    {
      LOBYTE(v12) = 2;
      WPP_RECORDER_SF_d(v5, v12, 3, 42, (__int64)&WPP_d94cecce577e3565cfaaf32e67477623_Traceguids, Message);
      goto LABEL_18;
    }
    a2 = v18->Length - 4;
    BaseAddress = (PVOID)a2;
    if ( a2 <= 0xFFFFFFFE )
    {
      v7 = RtlUnalignedStringCbLengthW((STRSAFE_PCUNZWCH)v18->Text, a2, (size_t *)&BaseAddress);
      if ( v7 < 0 )
      {
        TraceLoggingStrSafeOverflow(
          (const struct _TlgProvider_t *)"onecore\\drivers\\input\\hid\\hidcore\\hidclass\\util.c",
          0xBD7uLL);
        goto LABEL_18;
      }
      v13 = (char *)BaseAddress + 90;
      BaseAddress = (char *)BaseAddress + 90;
      PoolWithTag = (wchar_t *)ExAllocatePoolWithTag(NonPagedPoolNx, (SIZE_T)BaseAddress, 0x43646948u);
      Data = PoolWithTag;
      if ( PoolWithTag )
        memset(PoolWithTag, 0, (size_t)v13);
      if ( Data )
      {
        LODWORD(MessageResourceEntry) = a3;
        v7 = RtlStringCbPrintfW(Data, (size_t)v13, L"%s,#%d;%s", v19, MessageResourceEntry, v18->Text);
        if ( v7 < 0 )
        {
          v15 = 3064LL;
LABEL_14:
          TraceLoggingStrSafeOverflow(
            (const struct _TlgProvider_t *)"onecore\\drivers\\input\\hid\\hidcore\\hidclass\\util.c",
            v15);
          goto LABEL_18;
        }
        v7 = RtlUnalignedStringCbLengthW(Data, (size_t)v13, (size_t *)&BaseAddress);
        if ( v7 < 0 )
        {
          v15 = 3073LL;
          goto LABEL_14;
        }
        v7 = IoSetDevicePropertyData(Pdo, &DEVPKEY_Device_DriverProblemDesc, 0, 0, 0x19u, (_DWORD)BaseAddress + 2, Data);
      }
    }
LABEL_18:
    if ( v7 >= 0 )
      goto LABEL_20;
  }
  LOBYTE(a2) = 2;
  WPP_RECORDER_SF_d(v5, a2, 3, 43, (__int64)&WPP_d94cecce577e3565cfaaf32e67477623_Traceguids, v7);
LABEL_20:
  if ( Data )
    ExFreePoolWithTag(Data, 0);
}
