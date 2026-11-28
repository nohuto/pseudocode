/*
 * XREFs of ?CreateFactoryForWindow@CSwitchThumbnailDeviceManager@@UEAAJPEAUHWND__@@W4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@PEAPEAUISwitchThumbnailFactory@@@Z @ 0x1800E6130
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureDevice@CSwitchThumbnailDeviceManager@@AEAAJXZ @ 0x18006AA28 (-_EnsureDevice@CSwitchThumbnailDeviceManager@@AEAAJXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UISwitchThumbnailFactory@@UIDCompBatcher@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E0480 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UISwitchThumbnailFactory@@UID.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F97FC (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCSwitchThumbnailFactory@@V1@AEAPEAUHWND__@@AEAW4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@QEAVCSwitchThumbnailDeviceManager@@@Details@WRL@Microsoft@@YAJPEAPEAVCSwitchThumbnailFactory@@AEAPEAUHWND__@@AEAW4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@$$QEBQEAVCSwitchThumbnailDeviceManager@@@Z @ 0x1800FB230 (--$MakeAndInitialize@VCSwitchThumbnailFactory@@V1@AEAPEAUHWND__@@AEAW4DCOMPOSITION_BITMAP_INTERP.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSwitchThumbnailDeviceManager::CreateFactoryForWindow(
        CSwitchThumbnailDeviceManager *this,
        HWND__ *hwndDestination,
        DCOMPOSITION_BITMAP_INTERPOLATION_MODE interpolationMode,
        ISwitchThumbnailFactory **ppFactory)
{
  CSwitchThumbnailDeviceManager *v4; // rbp
  int v7; // ebx
  HRESULT (__fastcall *QueryInterface)(IUnknown *, const _GUID *const, void **); // rax
  int Interface; // eax
  Microsoft::WRL::ComPtr<CSwitchThumbnailFactory> spThis; // [rsp+50h] [rbp+8h] BYREF
  HWND__ *arg1; // [rsp+58h] [rbp+10h] BYREF
  DCOMPOSITION_BITMAP_INTERPOLATION_MODE arg2; // [rsp+60h] [rbp+18h] BYREF
  CSwitchThumbnailDeviceManager *arg3; // [rsp+68h] [rbp+20h] BYREF

  arg2 = interpolationMode;
  arg1 = hwndDestination;
  *ppFactory = 0LL;
  v4 = (CSwitchThumbnailDeviceManager *)((char *)this - 64);
  v7 = CSwitchThumbnailDeviceManager::_EnsureDevice((CSwitchThumbnailDeviceManager *)((char *)this - 64));
  if ( v7 >= 0 )
  {
    spThis.ptr_ = 0LL;
    arg3 = v4;
    Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease((Microsoft::WRL::ComPtr<IDCompBatcher> *)&spThis);
    v7 = Microsoft::WRL::Details::MakeAndInitialize<CSwitchThumbnailFactory,CSwitchThumbnailFactory,HWND__ * &,enum DCOMPOSITION_BITMAP_INTERPOLATION_MODE &,CSwitchThumbnailDeviceManager * const>(
           &spThis.ptr_,
           &arg1,
           &arg2,
           &arg3);
    if ( v7 >= 0 )
    {
      QueryInterface = spThis.ptr_->QueryInterface;
      if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
        Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                      spThis.ptr_,
                      &GUID_a61ac06e_bc43_4e76_90a6_402c3ccaf665,
                      (void **)ppFactory);
      else
        Interface = QueryInterface(spThis.ptr_, &GUID_a61ac06e_bc43_4e76_90a6_402c3ccaf665, (void **)ppFactory);
      v7 = Interface;
      if ( Interface >= 0 )
        ++LODWORD(this->_rgPVLInfo._parray);
    }
    Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease((Microsoft::WRL::ComPtr<IDCompBatcher> *)&spThis);
  }
  return (unsigned int)v7;
}
