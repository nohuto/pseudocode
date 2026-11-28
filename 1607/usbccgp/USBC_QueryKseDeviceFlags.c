/*
 * XREFs of USBC_QueryKseDeviceFlags @ 0x1C00231F4
 * Callers:
 *     StartParentFdo @ 0x1C00220F0 (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C00046F0 (WPP_RECORDER_SF_d.c)
 *     RtlStringCbPrintfW @ 0x1C00069D0 (RtlStringCbPrintfW.c)
 *     __security_check_cookie @ 0x1C00086B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0008780 (_guard_dispatch_icall_nop.c)
 */

void __fastcall USBC_QueryKseDeviceFlags(
        unsigned __int16 a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        _QWORD *a4,
        _QWORD *a5,
        __int64 a6)
{
  unsigned int v7; // r14d
  int v8; // ebp
  NTSTATUS v9; // eax
  int v10; // edx
  int v11; // r9d
  __int64 v12; // [rsp+20h] [rbp-98h]
  __int64 v13; // [rsp+28h] [rbp-90h]
  wchar_t pszDest[40]; // [rsp+30h] [rbp-88h] BYREF

  *a4 = 0LL;
  *a5 = 0LL;
  if ( WPP_MAIN_CB.Queue.ListEntry.Flink )
  {
    v7 = a1;
    v8 = a2;
    v9 = RtlStringCbPrintfW(pszDest, 0x50uLL, L"USB:USB\\VID_%04X&PID_%04X&REV_%04X", a1, a2, a3);
    if ( v9 < 0 )
    {
      v11 = 12;
    }
    else
    {
      ((void (__fastcall *)(wchar_t *, const wchar_t *, _QWORD *))WPP_MAIN_CB.Queue.ListEntry.Flink)(
        pszDest,
        L"USB",
        a4);
      LODWORD(v12) = v8;
      v9 = RtlStringCbPrintfW(pszDest, 0x50uLL, L"USB:USB\\VID_%04X&PID_%04X", v7, v12);
      if ( v9 >= 0 )
      {
        ((void (__fastcall *)(wchar_t *, const wchar_t *, _QWORD *))WPP_MAIN_CB.Queue.ListEntry.Flink)(
          pszDest,
          L"USB",
          a5);
        return;
      }
      v11 = 13;
    }
    LODWORD(v13) = v9;
    LOBYTE(v10) = 2;
    WPP_RECORDER_SF_d(a6, v10, 8, v11, (__int64)&WPP_f4a4c9bbf48536abff8a05957c695dd1_Traceguids, v13);
  }
  else
  {
    *a4 = 0LL;
    *a5 = 0LL;
  }
}
