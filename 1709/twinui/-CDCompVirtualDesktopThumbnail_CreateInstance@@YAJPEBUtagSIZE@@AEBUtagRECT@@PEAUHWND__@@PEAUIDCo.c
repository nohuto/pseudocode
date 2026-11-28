/*
 * XREFs of ?CDCompVirtualDesktopThumbnail_CreateInstance@@YAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x18022BAC4
 * Callers:
 *     ?CreateVirtualDesktopThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEBUtagSIZE@@UtagRECT@@AEBU_GUID@@PEAPEAX@Z @ 0x18022A140 (-CreateVirtualDesktopThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEBUtagSIZE@@U.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$CanCastToHelper@$00@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@VCDCompAbstractThumbnail@@UIVirtualDesktopThumbnail@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18022A494 (--$CanCastToHelper@$00@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$_ea_18022A494.c)
 *     ??$MakeAndInitialize@VCDCompVirtualDesktopThumbnail@@V1@AEAPEBUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCDCompVirtualDesktopThumbnail@@AEAPEBUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x18022A95C (--$MakeAndInitialize@VCDCompVirtualDesktopThumbnail@@V1@AEAPEBUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND.c)
 *     ?InternalRelease@?$ComPtr@VCDCompVirtualDesktopThumbnail@@@WRL@Microsoft@@IEAAKXZ @ 0x18022C0F8 (-InternalRelease@-$ComPtr@VCDCompVirtualDesktopThumbnail@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CDCompVirtualDesktopThumbnail_CreateInstance(
        tagSIZE *pSize,
        const tagRECT *rcSource,
        HWND__ *hwndDestination,
        IDCompThumbnailParent *pVisualParent,
        ISwitchThumbnailDeviceManager *pDeviceManager,
        ISwitchThumbnailFactory *pWindow,
        const _GUID *riid,
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CDCompAbstractThumbnail,IVirtualDesktopThumbnail> *ppv)
{
  void **v8; // rdi
  int CanCastTo; // ebx
  const _GUID *v11; // rcx
  const _GUID *v12; // rcx
  bool *v13; // r9
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CDCompAbstractThumbnail,IVirtualDesktopThumbnail> *v14; // rcx
  tagSIZE *v16; // [rsp+60h] [rbp+20h] BYREF
  HWND__ *v17; // [rsp+70h] [rbp+30h] BYREF
  IDCompThumbnailParent *v18; // [rsp+78h] [rbp+38h] BYREF

  v18 = pVisualParent;
  v17 = hwndDestination;
  v16 = pSize;
  v8 = (void **)&ppv->CDCompAbstractThumbnail::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild>::CDCompThumbnailBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IDCompThumbnailParent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailParent>::IDCompThumbnailParent::IUnknown::__vftable;
  ppv = 0LL;
  *v8 = 0LL;
  Microsoft::WRL::ComPtr<CDCompVirtualDesktopThumbnail>::InternalRelease((Microsoft::WRL::ComPtr<CDCompVirtualDesktopThumbnail> *)&ppv);
  CanCastTo = Microsoft::WRL::Details::MakeAndInitialize<CDCompVirtualDesktopThumbnail,CDCompVirtualDesktopThumbnail,tagSIZE const * &,tagRECT const &,HWND__ * &,IDCompThumbnailParent * &,ISwitchThumbnailDeviceManager * &,ISwitchThumbnailFactory * &>(
                (CDCompVirtualDesktopThumbnail **)&ppv,
                (const tagSIZE **)&v16,
                rcSource,
                &v17,
                &v18,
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
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CDCompAbstractThumbnail,IVirtualDesktopThumbnail>::CanCastToHelper<1>(
                    ppv,
                    v12,
                    v8,
                    v13);
      if ( CanCastTo >= 0 )
        (*(void (__fastcall **)(void *))(*(_QWORD *)*v8 + 8LL))(*v8);
    }
  }
  Microsoft::WRL::ComPtr<CDCompVirtualDesktopThumbnail>::InternalRelease((Microsoft::WRL::ComPtr<CDCompVirtualDesktopThumbnail> *)&ppv);
  return (unsigned int)CanCastTo;
}
