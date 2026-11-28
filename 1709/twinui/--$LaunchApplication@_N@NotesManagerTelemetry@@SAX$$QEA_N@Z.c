/*
 * XREFs of ??$LaunchApplication@_N@NotesManagerTelemetry@@SAX$$QEA_N@Z @ 0x180314A94
 * Callers:
 *     ?_ReLaunchApplicationIfPreviouslyOpen@NotesManager@@AEAAJXZ @ 0x180074A74 (-_ReLaunchApplicationIfPreviouslyOpen@NotesManager@@AEAAJXZ.c)
 *     ?MoveIntoPenWorkspace@NotesManager@@EEAAJUtagPOINT@@PEAPEAUHMONITOR__@@@Z @ 0x18031A560 (-MoveIntoPenWorkspace@NotesManager@@EEAAJUtagPOINT@@PEAPEAUHMONITOR__@@@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18004FD10 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x1800A6DA8 (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

void __fastcall NotesManagerTelemetry::LaunchApplication<bool>(
        wil::details::static_lazy<NotesManagerLogging> *isRelaunch)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  const _TlgProvider_t *v3; // rcx
  _EVENT_DATA_DESCRIPTOR _TlgData[3]; // [rsp+30h] [rbp-48h] BYREF

  m_providerHandle = wil::details::static_lazy<NotesManagerLogging>::get(
                       isRelaunch,
                       lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(m_providerHandle, 0x400000000000uLL) )
    {
      _TlgData[2].Reserved = 0;
      _TlgData[2].Ptr = (unsigned __int64)isRelaunch;
      _TlgData[2].Size = 1;
      TlgWrite(
        v3,
        (char *)&`NotesManagerTelemetry::LaunchApplication<bool>'::`4'::_TlgEvent._TlgChannel,
        0LL,
        0LL,
        3u,
        _TlgData);
    }
  }
}
