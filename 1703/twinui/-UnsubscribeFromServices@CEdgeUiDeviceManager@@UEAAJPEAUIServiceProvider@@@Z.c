/*
 * XREFs of ?UnsubscribeFromServices@CEdgeUiDeviceManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18024F2A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiDeviceManager::UnsubscribeFromServices(
        CEdgeUiDeviceManager *this,
        IServiceProvider *pServiceProvider)
{
  Microsoft::WRL::ComPtr<IImmersiveWindowMessageService> spMessageService; // [rsp+48h] [rbp+10h] BYREF

  spMessageService.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMessageService);
  if ( pServiceProvider->QueryService(
         pServiceProvider,
         &IID_IImmersiveWindowMessageService,
         &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
         (void **)&spMessageService) >= 0 )
    spMessageService.ptr_->UnrequestPointerDeviceNotification(
      spMessageService.ptr_,
      (unsigned int)this->_rgEdgeUiManagers._parrayT);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMessageService);
  return 0LL;
}
