/*
 * XREFs of ?UnsubscribeFromServices@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIServiceProvider@@@Z @ 0x1804342F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_UnregisterImmersiveShellMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIImmersiveWindowMessageService@@PEAUImmersiveMessageInfo@12345@@Z @ 0x18043467C (-_UnregisterImmersiveShellMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@AEAAJPEAU.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingManager::UnsubscribeFromServices(
        Windows::Internal::UI::SoftLanding::CSoftLandingManager *this,
        IServiceProvider *pServiceProvider)
{
  HRESULT v4; // eax
  Windows::Internal::UI::SoftLanding::CSoftLandingManager *v5; // rcx
  unsigned int v6; // ebx
  HRESULT v7; // eax
  Windows::Internal::UI::SoftLanding::CSoftLandingManager *v8; // rcx
  HRESULT v9; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IImmersiveWindowMessageService> spMessageService; // [rsp+48h] [rbp+10h] BYREF

  spMessageService.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMessageService);
  v4 = pServiceProvider->QueryService(
         pServiceProvider,
         &IID_IImmersiveWindowMessageService,
         &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
         (void **)&spMessageService);
  v6 = v4;
  if ( v4 >= 0 )
  {
    v7 = Windows::Internal::UI::SoftLanding::CSoftLandingManager::_UnregisterImmersiveShellMessage(
           v5,
           spMessageService.ptr_,
           (Windows::Internal::UI::SoftLanding::CSoftLandingManager::ImmersiveMessageInfo *)&this->_rgPublish._celem);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0x10Eu, "shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp", v7);
    v9 = Windows::Internal::UI::SoftLanding::CSoftLandingManager::_UnregisterImmersiveShellMessage(
           v8,
           spMessageService.ptr_,
           (Windows::Internal::UI::SoftLanding::CSoftLandingManager::ImmersiveMessageInfo *)&this->_rgPublish._parrayT);
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0x10Fu, "shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp", v9);
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x10Cu,
      "shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
      v4);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMessageService);
  return v6;
}
