/*
 * XREFs of ??$KGLLoaded@AEAKAEAJAEA_N@BroadcastDVRTraceProvider@@SAXAEAKAEAJAEA_N@Z @ 0x1800B060C
 * Callers:
 *     ?LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z @ 0x18005FBD4 (-LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z.c)
 *     wil::details::ScopeExitFn__lambda_23a572c42b45e88e6d7572711ee448ed___::_ScopeExitFn__lambda_23a572c42b45e88e6d7572711ee448ed___ @ 0x180160864 (wil--details--ScopeExitFn__lambda_23a572c42b45e88e6d7572711ee448ed___--_ScopeExitFn__lambda_23a5.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18004FD10 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     ?get@?$static_lazy@VBroadcastDVRTraceProvider@@@details@wil@@QEAAPEAVBroadcastDVRTraceProvider@@P6AXXZ@Z @ 0x1800B06D4 (-get@-$static_lazy@VBroadcastDVRTraceProvider@@@details@wil@@QEAAPEAVBroadcastDVRTraceProvider@@.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

void __fastcall BroadcastDVRTraceProvider::KGLLoaded<unsigned long &,long &,bool &>(
        wil::details::static_lazy<BroadcastDVRTraceProvider> *revision,
        HRESULT *hr,
        bool *fUsingExperimental)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  const _TlgProvider_t *v7; // rcx
  _EVENT_DATA_DESCRIPTOR _TlgData[5]; // [rsp+30h] [rbp-68h] BYREF

  m_providerHandle = wil::details::static_lazy<BroadcastDVRTraceProvider>::get(
                       revision,
                       (void (__fastcall *)())lambda_834c0077cad59c9dc0a3a987d1005045_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(m_providerHandle, 0x400000000000uLL) )
    {
      _TlgData[2].Ptr = (unsigned __int64)revision;
      *(_QWORD *)&_TlgData[2].Size = 4LL;
      _TlgData[3].Ptr = (unsigned __int64)hr;
      *(_QWORD *)&_TlgData[3].Size = 4LL;
      _TlgData[4].Ptr = (unsigned __int64)fUsingExperimental;
      *(_QWORD *)&_TlgData[4].Size = 1LL;
      TlgWrite(
        v7,
        (char *)&`BroadcastDVRTraceProvider::KGLLoaded<unsigned long &,long &,bool &>'::`4'::_TlgEvent._TlgChannel,
        0LL,
        0LL,
        5u,
        _TlgData);
    }
  }
}
