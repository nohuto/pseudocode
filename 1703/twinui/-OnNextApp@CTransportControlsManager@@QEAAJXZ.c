/*
 * XREFs of ?OnNextApp@CTransportControlsManager@@QEAAJXZ @ 0x1804A4324
 * Callers:
 *     ?OnEvent@CTransportControlsElement@@QEAAXPEAUEvent@DirectUI@@PEA_N@Z @ 0x18049F410 (-OnEvent@CTransportControlsElement@@QEAAXPEAUEvent@DirectUI@@PEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801DEF70 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801DEF90 (WPP_SF_d.c)
 *     ??0?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1804A3364 (--0-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ??1?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1804A36C4 (--1-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ?Destroy@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1804A3BD0 (-Destroy@-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?StartActivity@MTCUISwitcherPressed@MTCUITelemetry@@QEAAXXZ @ 0x1804A4D94 (-StartActivity@MTCUISwitcherPressed@MTCUITelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1804A4E68 (-Stop@-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?_GetNextCurrentSession@CTransportControlsManager@@AEAAJPEAPEAUINowPlayingSession@@@Z @ 0x1804A6B7C (-_GetNextCurrentSession@CTransportControlsManager@@AEAAJPEAPEAUINowPlayingSession@@@Z.c)
 */

__int64 __fastcall CTransportControlsManager::OnNextApp(CTransportControlsManager *this, __int64 a2, bool a3)
{
  int NextCurrentSession; // edi
  PVOID *v5; // rcx
  INowPlayingSession *ptr; // rbx
  Microsoft::WRL::ComPtr<INowPlayingSession> spNextCrtSession; // [rsp+20h] [rbp-E0h] BYREF
  MTCUITelemetry::MTCUISwitcherPressed switcherPressedActivity; // [rsp+30h] [rbp-D0h] BYREF

  NextCurrentSession = 0;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Bu, WPP_675844feb0973edc94eb4a913bb4f7b0_Traceguids);
  }
  wil::ActivityBase<MTCUILogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<MTCUILogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    &switcherPressedActivity,
    "MTCUISwitcherPressed",
    a3);
  switcherPressedActivity.__vftable = (MTCUITelemetry::MTCUISwitcherPressed_vtbl *)MTCUITelemetry::MTCUISwitcherPressed::`vftable';
  MTCUITelemetry::MTCUISwitcherPressed::StartActivity(&switcherPressedActivity);
  if ( !this->_fIsDataFromShellService )
  {
    if ( !this->_spSessionManager.ptr_ )
    {
      NextCurrentSession = -2147467261;
      v5 = (PVOID *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
        goto LABEL_20;
      if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        goto LABEL_16;
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Cu, WPP_675844feb0973edc94eb4a913bb4f7b0_Traceguids, -2147467261);
LABEL_15:
      v5 = (PVOID *)WPP_GLOBAL_Control;
LABEL_16:
      if ( v5 != &WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 1) != 0 && *((_BYTE *)v5 + 25) >= 2u )
        WPP_SF_d((unsigned __int64)v5[2], 0x2Du, WPP_675844feb0973edc94eb4a913bb4f7b0_Traceguids, NextCurrentSession);
      goto LABEL_20;
    }
    spNextCrtSession.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spNextCrtSession);
    NextCurrentSession = CTransportControlsManager::_GetNextCurrentSession(this, &spNextCrtSession.ptr_);
    if ( NextCurrentSession >= 0 )
    {
      ptr = spNextCrtSession.ptr_;
      if ( spNextCrtSession.ptr_ )
      {
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&this->_sessionInteractionToken);
        NextCurrentSession = ptr->BeginInteractionWithSession(ptr, &this->_sessionInteractionToken.ptr_);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spNextCrtSession);
    if ( NextCurrentSession < 0 )
      goto LABEL_15;
  }
LABEL_20:
  wil::ActivityBase<MTCUILogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    &switcherPressedActivity,
    NextCurrentSession);
  switcherPressedActivity.__vftable = (MTCUITelemetry::MTCUISwitcherPressed_vtbl *)MTCUITelemetry::MTCUISwitcherPressed::`vftable';
  wil::ActivityBase<MTCUILogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(&switcherPressedActivity);
  wil::ActivityBase<MTCUILogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<MTCUILogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(&switcherPressedActivity);
  return (unsigned int)NextCurrentSession;
}
