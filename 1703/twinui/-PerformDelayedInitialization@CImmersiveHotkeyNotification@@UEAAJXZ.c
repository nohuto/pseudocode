/*
 * XREFs of ?PerformDelayedInitialization@CImmersiveHotkeyNotification@@UEAAJXZ @ 0x1800A9880
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RequestHotkeys@CImmersiveWindowMessageService@@EEAAJIQEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x18003E840 (-RequestHotkeys@CImmersiveWindowMessageService@@EEAAJIQEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKE.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180056920 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveHotkeyNotification::PerformDelayedInitialization(CImmersiveHotkeyNotification *this)
{
  Microsoft::WRL::ComPtr<IUnknown> *GITSitePtr; // rax
  HRESULT Service; // ebx
  IImmersiveWindowMessageNotification *v4; // r9
  HRESULT (__fastcall *RequestHotkeys)(IImmersiveWindowMessageService *, unsigned int, const IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION *const, IImmersiveWindowMessageNotification *, unsigned int *); // rax
  HRESULT v6; // eax
  Microsoft::WRL::ComPtr<IImmersiveWindowMessageService> spMessageService; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> result; // [rsp+48h] [rbp+10h] BYREF

  spMessageService.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMessageService);
  GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr((CImmersiveHotkeyNotification *)((char *)this - 32), &result);
  Service = IUnknown_QueryService(
              GITSitePtr->ptr_,
              &IID_IImmersiveWindowMessageService,
              &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
              (void **)&spMessageService.ptr_);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&result);
  if ( Service >= 0 )
  {
    v4 = (IImmersiveWindowMessageNotification *)((unsigned __int64)&this->_rgPublish & -(__int64)(this != (CImmersiveHotkeyNotification *)32));
    RequestHotkeys = spMessageService.ptr_->RequestHotkeys;
    if ( (char *)RequestHotkeys == (char *)CImmersiveWindowMessageService::RequestHotkeys )
      v6 = CImmersiveWindowMessageService::RequestHotkeys(
             (CImmersiveWindowMessageService *)spMessageService.ptr_,
             0x22u,
             s_Registrations,
             v4,
             (unsigned int *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>);
    else
      v6 = ((__int64 (__fastcall *)(IImmersiveWindowMessageService *, __int64, const IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION *, IImmersiveWindowMessageNotification *))RequestHotkeys)(
             spMessageService.ptr_,
             34LL,
             s_Registrations,
             v4);
    Service = v6;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMessageService);
  return (unsigned int)Service;
}
