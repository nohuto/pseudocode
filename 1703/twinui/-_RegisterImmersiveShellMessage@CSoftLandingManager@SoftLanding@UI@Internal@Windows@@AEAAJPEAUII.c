/*
 * XREFs of ?_RegisterImmersiveShellMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIImmersiveWindowMessageService@@PEBGPEAUImmersiveMessageInfo@12345@@Z @ 0x18009B004
 * Callers:
 *     ?SubscribeToServices@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIServiceProvider@@@Z @ 0x18009B1D0 (-SubscribeToServices@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIServiceProvi.c)
 * Callees:
 *     ?Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x18003F020 (-Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingManager::_RegisterImmersiveShellMessage(
        Windows::Internal::UI::SoftLanding::CSoftLandingManager *this,
        CImmersiveWindowMessageService *pMessageService,
        const wchar_t *pszMessageName,
        Windows::Internal::UI::SoftLanding::CSoftLandingManager::ImmersiveMessageInfo *pMessageInfo)
{
  UINT v7; // esi
  const char *v8; // r9
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>_vtbl *v9; // r8
  HRESULT (__fastcall *SetSite)(IImmersiveWindowMessageService *, unsigned int, IImmersiveWindowMessageNotification *, unsigned int *); // rax
  HRESULT v11; // eax
  HRESULT v12; // ebx
  HRESULT result; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int dwCookie; // [rsp+58h] [rbp+20h] BYREF

  pMessageInfo->uiMessage = 0;
  pMessageInfo->dwCookie = 0;
  v7 = RegisterWindowMessageW(pszMessageName);
  if ( !v7 )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0x11Cu,
             "shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
             v8);
  dwCookie = 0;
  v9 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>_vtbl *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::Nil>,1,0> & -(__int64)(this != 0LL));
  SetSite = (HRESULT (__fastcall *)(IImmersiveWindowMessageService *, unsigned int, IImmersiveWindowMessageNotification *, unsigned int *))pMessageService->SetSite;
  if ( (char *)SetSite == (char *)CImmersiveWindowMessageService::Register )
    v11 = CImmersiveWindowMessageService::Register(pMessageService, v7, v9, &dwCookie);
  else
    v11 = SetSite(
            (IImmersiveWindowMessageService *)pMessageService,
            v7,
            (IImmersiveWindowMessageNotification *)v9,
            &dwCookie);
  v12 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x11Fu,
      "shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
      v11);
    return v12;
  }
  else
  {
    pMessageInfo->dwCookie = dwCookie;
    result = 0;
    pMessageInfo->uiMessage = v7;
  }
  return result;
}
