/*
 * XREFs of ?InitThumbnailFactory@CDragVisual@@UEAAJXZ @ 0x180458490
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E5FA8 (-InternalRelease@-$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDragVisual::InitThumbnailFactory(CDragVisual *this)
{
  HRESULT Service; // ebx
  Microsoft::WRL::ComPtr<ISwitchThumbnailFactory> *v2; // rsi
  ISwitchThumbnailDeviceManager *ptr; // rbx
  Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager> spManager; // [rsp+40h] [rbp+8h] BYREF

  Service = 0;
  v2 = (Microsoft::WRL::ComPtr<ISwitchThumbnailFactory> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITempAppVisualHost>;
  if ( !this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IDragVisual,ITemporaryAppVisual,IImmersiveApplicationNotification,ITempAppVisualHost>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IDragVisual,ITemporaryAppVisual,IImmersiveApplicationNotification,ITempAppVisualHost>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CWRLObjectWithSite,IDragVisual,ITemporaryAppVisual,IImmersiveApplicationNotification,ITempAppVisualHost>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDragVisual,ITemporaryAppVisual,IImmersiveApplicationNotification,ITempAppVisualHost>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITemporaryAppVisual,IImmersiveApplicationNotification,ITempAppVisualHost>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveApplicationNotification,ITempAppVisualHost>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITempAppVisualHost>::ITempAppVisualHost::IUnknown::__vftable )
  {
    spManager.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spManager);
    Service = IUnknown_QueryService(
                *(IUnknown **)&this[-1]._scaleFactorTarget,
                (const GUID *const)&SID_SwitchThumbnailDeviceManager,
                &GUID_00af9226_143e_415f_88ef_d9126949e967,
                (void **)&spManager.ptr_);
    if ( Service >= 0 )
    {
      ptr = spManager.ptr_;
      Microsoft::WRL::ComPtr<ISwitchThumbnailFactory>::InternalRelease(v2);
      Service = ptr->CreateFactoryForWindow(
                  ptr,
                  (HWND__ *)this->_spCachedThumbnailParent.ptr_,
                  DCOMPOSITION_BITMAP_INTERPOLATION_MODE_LINEAR,
                  &v2->ptr_);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spManager);
  }
  return (unsigned int)Service;
}
