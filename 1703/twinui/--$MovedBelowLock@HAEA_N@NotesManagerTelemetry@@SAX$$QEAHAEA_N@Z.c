/*
 * XREFs of ??$MovedBelowLock@HAEA_N@NotesManagerTelemetry@@SAX$$QEAHAEA_N@Z @ 0x180341818
 * Callers:
 *     ?OnIdleStateFlagsChanged@NotesManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z @ 0x18007C700 (-OnIdleStateFlagsChanged@NotesManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18004E350 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x180093290 (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

void __fastcall NotesManagerTelemetry::MovedBelowLock<int,bool &>(
        wil::details::static_lazy<NotesManagerLogging> *VisibleViewCount,
        bool *HostedInPenWorkspace)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  const _TlgProvider_t *v5; // rcx
  _EVENT_DATA_DESCRIPTOR _TlgData[4]; // [rsp+30h] [rbp-68h] BYREF

  m_providerHandle = wil::details::static_lazy<NotesManagerLogging>::get(
                       VisibleViewCount,
                       lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(m_providerHandle, 0x400000000000uLL) )
    {
      _TlgData[2].Reserved = 0;
      _TlgData[3].Reserved = 0;
      _TlgData[2].Size = 4;
      _TlgData[2].Ptr = (unsigned __int64)VisibleViewCount;
      _TlgData[3].Ptr = (unsigned __int64)HostedInPenWorkspace;
      _TlgData[3].Size = 1;
      TlgWrite(
        v5,
        (char *)&`NotesManagerTelemetry::MovedBelowLock<int,bool &>'::`4'::_TlgEvent._TlgChannel,
        0LL,
        0LL,
        4u,
        _TlgData);
    }
  }
}
