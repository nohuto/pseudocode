/*
 * XREFs of ?InitThumbnailFactory@CDragVisual@@UEAAJXZ @ 0x180491CF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800FAB78 (-InternalRelease@-$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDragVisual::InitThumbnailFactory(CDragVisual *this)
{
  HRESULT Service; // ebx
  Microsoft::WRL::ComPtr<ISwitchThumbnailFactory> *v2; // rsi
  ISwitchThumbnailDeviceManager *ptr; // rbx
  Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager> spManager; // [rsp+40h] [rbp+8h] BYREF

  Service = 0;
  v2 = (Microsoft::WRL::ComPtr<ISwitchThumbnailFactory> *)&this->gap30;
  if ( !*(_QWORD *)&this->gap30 )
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
                  (HWND__ *)this->_spHost.ptr_,
                  DCOMPOSITION_BITMAP_INTERPOLATION_MODE_LINEAR,
                  &v2->ptr_);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spManager);
  }
  return (unsigned int)Service;
}
