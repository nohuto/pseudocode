/*
 * XREFs of ??$MakeAndInitialize@VCScrollViewerHost@@V1@AEAW4ScrollViewerHostFlags@@AEBUScrollViewerHostMetrics@@AEBU_MARGINS@@AEBURelativeMargins@@AEAIAEAPEAUIMultitaskingViewElement@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCScrollViewerHost@@AEAW4ScrollViewerHostFlags@@AEBUScrollViewerHostMetrics@@AEBU_MARGINS@@AEBURelativeMargins@@AEAIAEAPEAUIMultitaskingViewElement@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x1800E5CD4
 * Callers:
 *     ?CScrollViewerHost_CreateInstance@@YAJW4ScrollViewerHostFlags@@AEBUScrollViewerHostMetrics@@AEBU_MARGINS@@AEBURelativeMargins@@IPEAUIMultitaskingViewElement@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E5BF0 (-CScrollViewerHost_CreateInstance@@YAJW4ScrollViewerHostFlags@@AEBUScrollViewerHostMetrics@@AEBU.c)
 * Callees:
 *     ??0CScrollViewerHost@@QEAA@XZ @ 0x1800D6E98 (--0CScrollViewerHost@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CScrollViewerHost@@QEAAJW4ScrollViewerHostFlags@@AEBUScrollViewerHostMetrics@@AEBU_MARGINS@@AEBURelativeMargins@@IPEAUIMultitaskingViewElement@@PEAUISwitchThumbnailFactory@@@Z @ 0x1800D70B4 (-RuntimeClassInitialize@CScrollViewerHost@@QEAAJW4ScrollViewerHostFlags@@AEBUScrollViewerHostMet.c)
 *     ?InternalRelease@?$ComPtr@VCScrollViewerHost@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E5DAC (-InternalRelease@-$ComPtr@VCScrollViewerHost@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CScrollViewerHost,CScrollViewerHost,enum ScrollViewerHostFlags &,ScrollViewerHostMetrics const &,_MARGINS const &,RelativeMargins const &,unsigned int &,IMultitaskingViewElement * &,ISwitchThumbnailFactory * &>(
        CScrollViewerHost **result,
        ScrollViewerHostFlags *<args_0>,
        const ScrollViewerHostMetrics *<args_1>,
        const _MARGINS *<args_2>,
        CScrollViewerHost *<args_3>,
        unsigned int *<args_4>,
        IMultitaskingViewElement **<args_5>,
        ISwitchThumbnailFactory **<args_6>)
{
  CScrollViewerHost *v12; // rax
  CScrollViewerHost *v13; // rax
  CScrollViewerHost *v14; // rbx
  int v15; // edi
  Microsoft::WRL::ComPtr<CScrollViewerHost> object; // [rsp+60h] [rbp+8h] BYREF

  *result = 0LL;
  v12 = (CScrollViewerHost *)operator new(0x1E0uLL, &std::nothrow);
  if ( v12 )
  {
    CScrollViewerHost::CScrollViewerHost(v12);
    object.ptr_ = v13;
    v14 = v13;
    v15 = CScrollViewerHost::RuntimeClassInitialize(
            v13,
            *<args_0>,
            <args_1>,
            <args_2>,
            <args_3>,
            *<args_4>,
            *<args_5>,
            (CSwitchThumbnailFactory *)*<args_6>);
    if ( v15 >= 0 )
    {
      if ( v14 )
        v14->AddRef(v14);
      *result = v14;
      v15 = 0;
    }
    Microsoft::WRL::ComPtr<CScrollViewerHost>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v15;
}
