/*
 * XREFs of ??$LauncherTipContextMenuDefaultConsole@_N@CLauncherTelemetry@@SAX$$QEA_N@Z @ 0x1802EDDF0
 * Callers:
 *     ?_EnumerateAndBuildMenu@CLauncherTipContextMenu@@AEAAJXZ @ 0x1802F666C (-_EnumerateAndBuildMenu@CLauncherTipContextMenu@@AEAAJXZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18004E350 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VCommonStartTelemetryLogging@@@details@wil@@QEAAPEAVCommonStartTelemetryLogging@@P6AXXZ@Z @ 0x18026149C (-get@-$static_lazy@VCommonStartTelemetryLogging@@@details@wil@@QEAAPEAVCommonStartTelemetryLoggi.c)
 */

void __fastcall CLauncherTelemetry::LauncherTipContextMenuDefaultConsole<bool>(
        wil::details::static_lazy<CommonStartTelemetryLogging> *IsPowerShell)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  const _TlgProvider_t *v3; // rcx
  BOOL Ptr_low; // eax
  BOOL v5; // [rsp+30h] [rbp-58h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[3]; // [rsp+38h] [rbp-50h] BYREF

  m_providerHandle = wil::details::static_lazy<CommonStartTelemetryLogging>::get(
                       IsPowerShell,
                       (int (__fastcall *)())lambda_d4015babfde9ac14d130539030d425b5_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(m_providerHandle, 0x400000000000uLL) )
    {
      Ptr_low = LOBYTE(IsPowerShell->m_initOnce.Ptr);
      _TlgData[2].Reserved = 0;
      v5 = Ptr_low;
      _TlgData[2].Ptr = (unsigned __int64)&v5;
      _TlgData[2].Size = 4;
      TlgWrite(
        v3,
        (char *)&`CLauncherTelemetry::LauncherTipContextMenuDefaultConsole<bool>'::`4'::_TlgEvent._TlgChannel,
        0LL,
        0LL,
        3u,
        _TlgData);
    }
  }
}
