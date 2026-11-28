/*
 * XREFs of ??$Shell_IsGameManager_KGLUpdated@AEAIAEAHAEAI@GameDVRTraceProvider@@SAXAEAIAEAH0@Z @ 0x1801D2614
 * Callers:
 *     ?IsGameManager_KGLUpdated@GameDVRTraceProvider@@SAXIHI@Z @ 0x1801D3F98 (-IsGameManager_KGLUpdated@GameDVRTraceProvider@@SAXIHI@Z.c)
 * Callees:
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     ?get@?$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z @ 0x180062BA4 (-get@-$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

void __fastcall GameDVRTraceProvider::Shell_IsGameManager_KGLUpdated<unsigned int &,int &,unsigned int &>(
        wil::details::static_lazy<GameDVRTraceProvider> *index,
        int *ret,
        unsigned int *gle)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  _EVENT_DATA_DESCRIPTOR _TlgData[5]; // [rsp+30h] [rbp-68h] BYREF

  m_providerHandle = wil::details::static_lazy<GameDVRTraceProvider>::get(
                       index,
                       (void (__fastcall *)())lambda_2ba8abda6f2a4c5834755431f5f6ef9a_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    _TlgData[2].Ptr = (unsigned __int64)index;
    *(_QWORD *)&_TlgData[2].Size = 4LL;
    _TlgData[3].Ptr = (unsigned __int64)ret;
    *(_QWORD *)&_TlgData[3].Size = 4LL;
    _TlgData[4].Ptr = (unsigned __int64)gle;
    *(_QWORD *)&_TlgData[4].Size = 4LL;
    TlgWrite(
      m_providerHandle,
      (char *)&`GameDVRTraceProvider::Shell_IsGameManager_KGLUpdated<unsigned int &,int &,unsigned int &>'::`4'::_TlgEvent._TlgChannel,
      0LL,
      0LL,
      5u,
      _TlgData);
  }
}
