/*
 * XREFs of ??$Shell_IsGameManager_DirChangeCallback@AEAPEBG@GameDVRTraceProvider@@SAXAEAPEBG@Z @ 0x180062ABC
 * Callers:
 *     ?IsGameManager_DirChangeCallback@GameDVRTraceProvider@@SAXPEBG@Z @ 0x180062A10 (-IsGameManager_DirChangeCallback@GameDVRTraceProvider@@SAXPEBG@Z.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18004FCD8 (_TlgCreateWsz.c)
 *     ?get@?$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z @ 0x180062BA4 (-get@-$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

void __fastcall GameDVRTraceProvider::Shell_IsGameManager_DirChangeCallback<unsigned short const * &>(
        const wchar_t **SubLocation)
{
  __int64 v2; // r10
  REGHANDLE v3; // rcx
  _EVENT_DESCRIPTOR EventDescriptor; // [rsp+30h] [rbp-50h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[3]; // [rsp+40h] [rbp-40h] BYREF

  if ( wil::details::static_lazy<GameDVRTraceProvider>::get(
         (wil::details::static_lazy<GameDVRTraceProvider> *)SubLocation,
         (void (__fastcall *)())lambda_2ba8abda6f2a4c5834755431f5f6ef9a_::_lambda_invoker_cdecl_)->m_providerHandle->LevelPlus1 > 5 )
  {
    TlgCreateWsz(&_TlgData[2], *SubLocation);
    HIDWORD(EventDescriptor.Keyword) = 0;
    *(_QWORD *)&EventDescriptor.Level = *(unsigned __int16 *)&`GameDVRTraceProvider::Shell_IsGameManager_DirChangeCallback<unsigned short const * &>'::`4'::_TlgEvent._TlgLevel;
    _TlgData[0].Ptr = *(_QWORD *)(v2 + 8);
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&`GameDVRTraceProvider::Shell_IsGameManager_DirChangeCallback<unsigned short const * &>'::`4'::_TlgEvent._TlgChannel
                                    - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    v3 = *(_QWORD *)(v2 + 32);
    _TlgData[0].Size = *(unsigned __int16 *)_TlgData[0].Ptr;
    _TlgData[1].Ptr = (unsigned __int64)&`GameDVRTraceProvider::Shell_IsGameManager_DirChangeCallback<unsigned short const * &>'::`4'::_TlgEvent._TlgEvtMetaSize;
    _TlgData[0].Reserved = 2;
    _TlgData[1].Size = 54;
    _TlgData[1].Reserved = 1;
    EventWriteTransfer(v3, &EventDescriptor, 0LL, 0LL, 3u, _TlgData);
  }
}
