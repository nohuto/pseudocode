/*
 * XREFs of ?CDCompDesktopThumbnail_CreateInstance@@YAJPEAUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x180248C58
 * Callers:
 *     ?CreateDesktopThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUtagSIZE@@UtagRECT@@AEBU_GUID@@PEAPEAX@Z @ 0x180247370 (-CreateDesktopThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUtagSIZE@@UtagRECT.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@VCDCompThumbnailBase@@U?$InterfaceList@UIDCompThumbnail@@U?$InterfaceList@UIDCompThumbnailChild@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180186778 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@VCDCompTh.c)
 *     ??$MakeAndInitialize@VCDCompDesktopThumbnail@@V1@AEAPEAUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCDCompDesktopThumbnail@@AEAPEAUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x180247A74 (--$MakeAndInitialize@VCDCompDesktopThumbnail@@V1@AEAPEAUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEA.c)
 *     ?InternalRelease@?$ComPtr@VCDCompDesktopThumbnail@@@WRL@Microsoft@@IEAAKXZ @ 0x180249318 (-InternalRelease@-$ComPtr@VCDCompDesktopThumbnail@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CDCompDesktopThumbnail_CreateInstance(
        tagSIZE *pSize,
        const tagRECT *rcSource,
        HWND__ *hwndDestination,
        IDCompThumbnailParent *pVisualParent,
        ISwitchThumbnailDeviceManager *pDeviceManager,
        ISwitchThumbnailFactory *pWindow,
        const _GUID *riid,
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CDCompThumbnailBase,Microsoft::WRL::Details::InterfaceList<IDCompThumbnail,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil> > >,1,1> *ppv)
{
  void **v8; // rdi
  int CanCastTo; // ebx
  const _GUID *v11; // rcx
  const _GUID *v12; // rcx
  bool *v13; // r9
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CDCompThumbnailBase,Microsoft::WRL::Details::InterfaceList<IDCompThumbnail,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil> > >,1,1> *v14; // rcx
  tagSIZE *arg1; // [rsp+60h] [rbp+20h] BYREF
  HWND__ *arg3; // [rsp+70h] [rbp+30h] BYREF
  IDCompThumbnailParent *arg4; // [rsp+78h] [rbp+38h] BYREF

  arg4 = pVisualParent;
  arg3 = hwndDestination;
  arg1 = pSize;
  v8 = (void **)&ppv->CDCompThumbnailBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IDCompThumbnailParent,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailParent,Microsoft::WRL::Details::Nil>,1,0>::IDCompThumbnailParent::IUnknown::__vftable;
  ppv = 0LL;
  *v8 = 0LL;
  Microsoft::WRL::ComPtr<CDCompDesktopThumbnail>::InternalRelease((Microsoft::WRL::ComPtr<CDCompDesktopThumbnail> *)&ppv);
  CanCastTo = Microsoft::WRL::Details::MakeAndInitialize<CDCompDesktopThumbnail,CDCompDesktopThumbnail,tagSIZE * &,tagRECT const &,HWND__ * &,IDCompThumbnailParent * &,ISwitchThumbnailDeviceManager * &,ISwitchThumbnailFactory * &>(
                (CDCompDesktopThumbnail **)&ppv,
                &arg1,
                rcSource,
                &arg3,
                &arg4,
                &pDeviceManager,
                &pWindow);
  if ( CanCastTo >= 0 )
  {
    v11 = riid;
    *v8 = 0LL;
    if ( InlineIsEqualGUID(v11, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      v14 = ppv;
      *v8 = ppv;
      v14->AddRef(v14);
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CDCompThumbnailBase,Microsoft::WRL::Details::InterfaceList<IDCompThumbnail,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil>>>,1,1>::CanCastTo(
                    ppv,
                    v12,
                    v8,
                    v13);
      if ( CanCastTo >= 0 )
        (*(void (__fastcall **)(void *))(*(_QWORD *)*v8 + 8LL))(*v8);
    }
  }
  Microsoft::WRL::ComPtr<CDCompDesktopThumbnail>::InternalRelease((Microsoft::WRL::ComPtr<CDCompDesktopThumbnail> *)&ppv);
  return (unsigned int)CanCastTo;
}
