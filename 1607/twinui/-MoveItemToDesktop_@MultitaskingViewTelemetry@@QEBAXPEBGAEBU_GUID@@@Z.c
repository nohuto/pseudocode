/*
 * XREFs of ?MoveItemToDesktop_@MultitaskingViewTelemetry@@QEBAXPEBGAEBU_GUID@@@Z @ 0x18042E7BC
 * Callers:
 *     ?SendMoveItemToDesktopTelemetry@ViewHostTelemetry@@YAJPEAUISwitchItem@@PEAUIVirtualDesktopItem@@@Z @ 0x18042E920 (-SendMoveItemToDesktopTelemetry@ViewHostTelemetry@@YAJPEAUISwitchItem@@PEAUIVirtualDesktopItem@@.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18010EE54 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     ?Instance@WindowManagementLogging@@KAPEAV1@XZ @ 0x18012A8F0 (-Instance@WindowManagementLogging@@KAPEAV1@XZ.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?CensorAppID@SQM@@YAPEBGPEBG@Z @ 0x18054D820 (-CensorAppID@SQM@@YAPEBGPEBG@Z.c)
 */

void __fastcall MultitaskingViewTelemetry::MoveItemToDesktop_(
        MultitaskingViewTelemetry *this,
        const WCHAR *a2,
        const struct _GUID *a3)
{
  struct WindowManagementLogging *v5; // rax
  const struct _TlgProvider_t *v6; // rbx
  const unsigned __int16 *v7; // rdx
  const WCHAR *v8; // rax
  _BYTE pData[32]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v10[16]; // [rsp+50h] [rbp-38h] BYREF
  const struct _GUID *v11; // [rsp+60h] [rbp-28h]
  int v12; // [rsp+68h] [rbp-20h]
  int v13; // [rsp+6Ch] [rbp-1Ch]

  v5 = WindowManagementLogging::Instance();
  v6 = (const struct _TlgProvider_t *)*((_QWORD *)v5 + 1);
  if ( *(_DWORD *)v6 > 5u )
  {
    if ( TlgKeywordOn(*((TraceLoggingHProvider *)v5 + 1), 0x200000000000uLL) )
    {
      v8 = (const WCHAR *)SQM::CensorAppID(a2, v7);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v10, v8);
      v13 = 0;
      v11 = a3;
      v12 = 16;
      TlgWrite(v6, &unk_18069382E, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
