/*
 * XREFs of ?CreateFactoryForWindow@CSwitchThumbnailDeviceManager@@UEAAJPEAUHWND__@@W4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@PEAPEAUISwitchThumbnailFactory@@@Z @ 0x1800C9810
 * Callers:
 *     ?CreateFrame@CMultitaskingViewFrame@@UEAAJAEBUCRect@Geometry@@W4MultitaskingViewZOrder@@@Z @ 0x1800D4B70 (-CreateFrame@CMultitaskingViewFrame@@UEAAJAEBUCRect@Geometry@@W4MultitaskingViewZOrder@@@Z.c)
 * Callees:
 *     ?_EnsureDevice@CSwitchThumbnailDeviceManager@@AEAAJXZ @ 0x180061018 (-_EnsureDevice@CSwitchThumbnailDeviceManager@@AEAAJXZ.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ChainInterfaces@UISwitchThumbnailFactory@@UIDCompBatcher@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C42B0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800C42B0.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E5308 (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCSwitchThumbnailFactory@@V1@AEAPEAUHWND__@@AEAW4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@PEAVCSwitchThumbnailDeviceManager@@@Details@WRL@Microsoft@@YAJPEAPEAVCSwitchThumbnailFactory@@AEAPEAUHWND__@@AEAW4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@$$QEAPEAVCSwitchThumbnailDeviceManager@@@Z @ 0x1800E634C (--$MakeAndInitialize@VCSwitchThumbnailFactory@@V1@AEAPEAUHWND__@@AEAW4DCOMPOSITION_BITMAP_INTERP.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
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
  HWND__ *v12; // [rsp+58h] [rbp+10h] BYREF
  DCOMPOSITION_BITMAP_INTERPOLATION_MODE v13; // [rsp+60h] [rbp+18h] BYREF
  CSwitchThumbnailDeviceManager *v14; // [rsp+68h] [rbp+20h] BYREF

  v13 = interpolationMode;
  v12 = hwndDestination;
  *ppFactory = 0LL;
  v4 = (CSwitchThumbnailDeviceManager *)((char *)this - 88);
  v7 = CSwitchThumbnailDeviceManager::_EnsureDevice((CSwitchThumbnailDeviceManager *)((char *)this - 88));
  if ( v7 >= 0 )
  {
    spThis.ptr_ = 0LL;
    v14 = v4;
    Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease((Microsoft::WRL::ComPtr<IDCompBatcher> *)&spThis);
    v7 = Microsoft::WRL::Details::MakeAndInitialize<CSwitchThumbnailFactory,CSwitchThumbnailFactory,HWND__ * &,enum DCOMPOSITION_BITMAP_INTERPOLATION_MODE &,CSwitchThumbnailDeviceManager *>(
           &spThis.ptr_,
           &v12,
           &v13,
           &v14);
    if ( v7 >= 0 )
    {
      QueryInterface = spThis.ptr_->QueryInterface;
      if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::QueryInterface )
        Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::QueryInterface(
                      spThis.ptr_,
                      &GUID_a61ac06e_bc43_4e76_90a6_402c3ccaf665,
                      (void **)ppFactory);
      else
        Interface = QueryInterface(spThis.ptr_, &GUID_a61ac06e_bc43_4e76_90a6_402c3ccaf665, (void **)ppFactory);
      v7 = Interface;
      if ( Interface >= 0 )
        ++LODWORD(this->_spWAM.ptr_);
    }
    Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease((Microsoft::WRL::ComPtr<IDCompBatcher> *)&spThis);
  }
  return (unsigned int)v7;
}
