/*
 * XREFs of ?_SendAppCommand@CTransportControlsManager@@AEAAJW4MediaPlaybackCommands@@@Z @ 0x1804A7394
 * Callers:
 *     ?OnNext@CTransportControlsManager@@QEAAJXZ @ 0x1804A4294 (-OnNext@CTransportControlsManager@@QEAAJXZ.c)
 *     ?OnOtherMediaCommand@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z @ 0x1804A44E0 (-OnOtherMediaCommand@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z.c)
 *     ?OnPlayPause@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z @ 0x1804A4578 (-OnPlayPause@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z.c)
 *     ?OnPrevious@CTransportControlsManager@@QEAAJXZ @ 0x1804A4A38 (-OnPrevious@CTransportControlsManager@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_dd @ 0x1804A2F94 (WPP_SF_dd_ea_1804A2F94.c)
 *     ?_GetCurrentSessionDataSource@CTransportControlsManager@@AEAAJPEAPEAUIMediaPlaybackDataSource@@PEA_N@Z @ 0x1804A6808 (-_GetCurrentSessionDataSource@CTransportControlsManager@@AEAAJPEAPEAUIMediaPlaybackDataSource@@P.c)
 *     ?_GetShowReasonBucket@CTransportControlsManager@@AEAAKXZ @ 0x1804A6DDC (-_GetShowReasonBucket@CTransportControlsManager@@AEAAKXZ.c)
 *     WPP_SF_dldl @ 0x1804A77A4 (WPP_SF_dldl.c)
 */

__int64 __fastcall CTransportControlsManager::_SendAppCommand(
        CTransportControlsManager *this,
        unsigned int mpcAppCommand)
{
  INowPlayingSession *ptr; // rcx
  IMediaPlaybackDataSource *v5; // rcx
  __int64 v6; // rcx
  int CurrentSessionDataSource; // ebx
  unsigned int v8; // eax
  CTransportControlsElement *pTCElement; // rcx
  int LayoutPos; // eax
  PVOID *v11; // rcx
  int v12; // eax
  unsigned __int16 v13; // dx
  const _GUID *v14; // r8
  int _a2; // [rsp+20h] [rbp-59h]
  bool isDataFromShellService; // [rsp+40h] [rbp-39h] BYREF
  NowPlayingSessionType sessionType; // [rsp+44h] [rbp-35h] BYREF
  Microsoft::WRL::ComPtr<IMediaPlaybackDataSource> sessionDataSource; // [rsp+48h] [rbp-31h] BYREF
  _SQM_STREAM_ENTRY streamRow[5]; // [rsp+50h] [rbp-29h] BYREF

  sessionType = ST_Unknown;
  ptr = this->_spCurrentSession.ptr_;
  if ( ptr )
    ptr->get_SessionType(ptr, &sessionType);
  v5 = this->_spCurrentMediaPlaybackDataSource.ptr_;
  if ( v5 )
  {
    CurrentSessionDataSource = v5->SendMediaPlaybackCommand(v5, (MediaPlaybackCommands)mpcAppCommand);
  }
  else
  {
    sessionDataSource.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&sessionDataSource);
    CurrentSessionDataSource = CTransportControlsManager::_GetCurrentSessionDataSource(
                                 this,
                                 &sessionDataSource.ptr_,
                                 &isDataFromShellService);
    if ( CurrentSessionDataSource >= 0 )
      sessionDataSource.ptr_->SendMediaPlaybackCommand(sessionDataSource.ptr_, (MediaPlaybackCommands)mpcAppCommand);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&sessionDataSource);
  }
  if ( !(unsigned int)WinSqmIsOptedIn(v6) )
    goto LABEL_23;
  memset_0(streamRow, 0, sizeof(streamRow));
  streamRow[0].val.dwVal = CTransportControlsManager::_GetShowReasonBucket(this);
  streamRow[0].dwType = 1;
  if ( mpcAppCommand )
  {
    switch ( mpcAppCommand )
    {
      case 1u:
        v8 = 2;
        break;
      case 6u:
        v8 = 4;
        break;
      case 7u:
        v8 = 0;
        break;
      default:
        v8 = 3;
        if ( mpcAppCommand != 10 )
          v8 = -1;
        break;
    }
  }
  else
  {
    v8 = 1;
  }
  streamRow[2].val.dwVal = 0;
  pTCElement = this->_pTCElement;
  streamRow[1].val.dwVal = v8;
  streamRow[1].dwType = 1;
  streamRow[2].dwType = 1;
  streamRow[3].val.dwVal = sessionType == ST_PlayTo;
  streamRow[3].dwType = 1;
  LayoutPos = DirectUI::Element::GetLayoutPos(pTCElement->_peButtonSwitch);
  streamRow[4].dwType = 1;
  streamRow[4].val.dwVal = LayoutPos != -3;
  WinSqmAddToStream(0LL, 10723LL, 5LL, streamRow);
  v11 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    v12 = DirectUI::Element::GetLayoutPos(this->_pTCElement->_peButtonSwitch);
    WPP_SF_dldl(*((_QWORD *)WPP_GLOBAL_Control + 2), v13, v14, mpcAppCommand, _a2, sessionType, v12 != -3);
LABEL_23:
    v11 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( CurrentSessionDataSource < 0
    && v11 != &WPP_GLOBAL_Control
    && (*((_BYTE *)v11 + 28) & 1) != 0
    && *((_BYTE *)v11 + 25) >= 2u )
  {
    WPP_SF_dd(
      (TRACEHANDLE)v11[2],
      0x25u,
      WPP_675844feb0973edc94eb4a913bb4f7b0_Traceguids,
      mpcAppCommand,
      CurrentSessionDataSource);
  }
  return (unsigned int)CurrentSessionDataSource;
}
