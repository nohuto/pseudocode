/*
 * XREFs of ?AppSwitched_@AppSwitchTelemetry@PerfTrack@@QEAAXW4SwitchLocation@2@PEBGW4SwitchInvokeMethod@2@1@Z @ 0x18003B9B4
 * Callers:
 *     ?SendAppSwitchTelemetry@ViewHostTelemetry@@YAJPEAUISwitchItem@@W4SwitchLocation@PerfTrack@@W4SwitchInvokeMethod@4@@Z @ 0x18003B8A8 (-SendAppSwitchTelemetry@ViewHostTelemetry@@YAJPEAUISwitchItem@@W4SwitchLocation@PerfTrack@@W4Swi.c)
 * Callees:
 *     ?Instance@CAppLifeCycle_UILogging@@KAPEAV1@XZ @ 0x18003BA38 (-Instance@CAppLifeCycle_UILogging@@KAPEAV1@XZ.c)
 *     _TlgCreateWsz @ 0x18010EE54 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?CensorAppID@SQM@@YAPEBGPEBG@Z @ 0x18054D820 (-CensorAppID@SQM@@YAPEBGPEBG@Z.c)
 */

char __fastcall PerfTrack::AppSwitchTelemetry::AppSwitched_(__int64 a1, int a2, const WCHAR *a3, int a4)
{
  struct CAppLifeCycle_UILogging *v7; // rax
  const struct _TlgProvider_t *v8; // rbx
  const unsigned __int16 *v9; // rdx
  const WCHAR *v10; // rax
  const unsigned __int16 *v11; // rdx
  const WCHAR *v12; // rax
  int v14; // [rsp+30h] [rbp-41h] BYREF
  int v15; // [rsp+34h] [rbp-3Dh] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-31h] BYREF
  int *v17; // [rsp+60h] [rbp-11h]
  int v18; // [rsp+68h] [rbp-9h]
  int v19; // [rsp+6Ch] [rbp-5h]
  _BYTE v20[16]; // [rsp+70h] [rbp-1h] BYREF
  int *v21; // [rsp+80h] [rbp+Fh]
  int v22; // [rsp+88h] [rbp+17h]
  int v23; // [rsp+8Ch] [rbp+1Bh]
  _BYTE v24[16]; // [rsp+90h] [rbp+1Fh] BYREF

  v7 = CAppLifeCycle_UILogging::Instance();
  v8 = (const struct _TlgProvider_t *)*((_QWORD *)v7 + 1);
  if ( *(_DWORD *)v8 > 5u )
  {
    LOBYTE(v7) = TlgKeywordOn(*((TraceLoggingHProvider *)v7 + 1), 0x400000000000uLL);
    if ( (_BYTE)v7 )
    {
      v19 = 0;
      v14 = a2;
      v17 = &v14;
      v18 = 4;
      v10 = (const WCHAR *)SQM::CensorAppID(a3, v9);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v20, v10);
      v23 = 0;
      v21 = &v15;
      v15 = a4;
      v22 = 4;
      v12 = (const WCHAR *)SQM::CensorAppID(0LL, v11);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v24, v12);
      LOBYTE(v7) = TlgWrite(v8, &unk_1806937B5, 0LL, 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v7;
}
