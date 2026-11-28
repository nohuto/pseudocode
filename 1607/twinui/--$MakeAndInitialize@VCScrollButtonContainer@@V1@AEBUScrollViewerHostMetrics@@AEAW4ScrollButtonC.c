/*
 * XREFs of ??$MakeAndInitialize@VCScrollButtonContainer@@V1@AEBUScrollViewerHostMetrics@@AEAW4ScrollButtonContainerFlags@@AEAPEAUIWeakReference@WeakReference@@AEAPEAUIDWriteTextFormat@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCScrollButtonContainer@@AEBUScrollViewerHostMetrics@@AEAW4ScrollButtonContainerFlags@@AEAPEAUIWeakReference@WeakReference@@AEAPEAUIDWriteTextFormat@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x180016314
 * Callers:
 *     ?CScrollButtonContainer_CreateInstance@@YAJAEBUScrollViewerHostMetrics@@W4ScrollButtonContainerFlags@@PEAUIWeakReference@WeakReference@@PEAUIDWriteTextFormat@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x1800163EC (-CScrollButtonContainer_CreateInstance@@YAJAEBUScrollViewerHostMetrics@@W4ScrollButtonContainerF.c)
 * Callees:
 *     ??0CScrollButtonContainer@@QEAA@XZ @ 0x180014084 (--0CScrollButtonContainer@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CScrollButtonContainer@@QEAAJAEBUScrollViewerHostMetrics@@W4ScrollButtonContainerFlags@@PEAUIWeakReference@WeakReference@@PEAUIDWriteTextFormat@@PEAUISwitchThumbnailFactory@@@Z @ 0x18001415C (-RuntimeClassInitialize@CScrollButtonContainer@@QEAAJAEBUScrollViewerHostMetrics@@W4ScrollButton.c)
 *     ?InternalRelease@?$ComPtr@VCScrollButtonContainer@@@WRL@Microsoft@@IEAAKXZ @ 0x1800160B4 (-InternalRelease@-$ComPtr@VCScrollButtonContainer@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewElementBase@@U?$InterfaceList@UIGlyphButtonHost@@U?$InterfaceList@UIScrollButtonContainer@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18026D2F0 (-AddRef@-$RuntimeClass@U-$InterfaceList@VCMultitaskingViewElementBase@@U-$Interface_ea_18026D2F0.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CScrollButtonContainer,CScrollButtonContainer,ScrollViewerHostMetrics const &,enum ScrollButtonContainerFlags &,WeakReference::IWeakReference * &,IDWriteTextFormat * &,ISwitchThumbnailFactory * &>(
        CScrollButtonContainer **a1,
        __int64 a2,
        int *a3,
        __int64 *a4,
        __int64 *a5,
        CSwitchThumbnailFactory **a6)
{
  CScrollButtonContainer *v10; // rax
  CScrollButtonContainer *v11; // rbx
  __int64 v12; // r9
  int v13; // r8d
  int v14; // edi
  void (__fastcall *v15)(CScrollButtonContainer *); // rax
  CScrollButtonContainer *v17; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v17 = 0LL;
  v10 = (CScrollButtonContainer *)operator new(0x1B0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v10 )
  {
    v11 = CScrollButtonContainer::CScrollButtonContainer(v10);
    v12 = *a4;
    v13 = *a3;
    v17 = v11;
    v14 = CScrollButtonContainer::RuntimeClassInitialize((__int64)v11, a2, v13, v12, *a5, *a6);
    if ( v14 >= 0 )
    {
      if ( v11 )
      {
        v15 = *(void (__fastcall **)(CScrollButtonContainer *))(*(_QWORD *)v11 + 8LL);
        if ( (char *)v15 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::InterfaceList<IScrollButtonContainer,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::InterfaceList<IScrollButtonContainer,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef(v11);
        else
          v15(v11);
      }
      *a1 = v11;
      v14 = 0;
    }
  }
  else
  {
    v14 = -2147024882;
  }
  Microsoft::WRL::ComPtr<CScrollButtonContainer>::InternalRelease((__int64 *)&v17);
  return (unsigned int)v14;
}
