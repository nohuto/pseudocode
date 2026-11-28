/*
 * XREFs of ??$MakeAndInitialize@VCScrollViewerHost@@V1@AEAW4ScrollViewerHostFlags@@AEBUScrollViewerHostMetrics@@AEBU_MARGINS@@AEBURelativeMargins@@AEAIAEAPEAUIMultitaskingViewElement@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCScrollViewerHost@@AEAW4ScrollViewerHostFlags@@AEBUScrollViewerHostMetrics@@AEBU_MARGINS@@AEBURelativeMargins@@AEAIAEAPEAUIMultitaskingViewElement@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x1800FA894
 * Callers:
 *     ?CScrollViewerHost_CreateInstance@@YAJW4ScrollViewerHostFlags@@AEBUScrollViewerHostMetrics@@AEBU_MARGINS@@AEBURelativeMargins@@IPEAUIMultitaskingViewElement@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x1800FA7B0 (-CScrollViewerHost_CreateInstance@@YAJW4ScrollViewerHostFlags@@AEBUScrollViewerHostMetrics@@AEBU.c)
 * Callees:
 *     ?RuntimeClassInitialize@CScrollViewerHost@@QEAAJW4ScrollViewerHostFlags@@AEBUScrollViewerHostMetrics@@AEBU_MARGINS@@AEBURelativeMargins@@IPEAUIMultitaskingViewElement@@PEAUISwitchThumbnailFactory@@@Z @ 0x1800D6248 (-RuntimeClassInitialize@CScrollViewerHost@@QEAAJW4ScrollViewerHostFlags@@AEBUScrollViewerHostMet.c)
 *     ??0CScrollViewerHost@@QEAA@XZ @ 0x1800D64F8 (--0CScrollViewerHost@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCScrollViewerHost@@@WRL@Microsoft@@IEAAKXZ @ 0x1800FA974 (-InternalRelease@-$ComPtr@VCScrollViewerHost@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CScrollViewerHost,CScrollViewerHost,enum ScrollViewerHostFlags &,ScrollViewerHostMetrics const &,_MARGINS const &,RelativeMargins const &,unsigned int &,IMultitaskingViewElement * &,ISwitchThumbnailFactory * &>(
        CScrollViewerHost **ppvObject,
        ScrollViewerHostFlags *arg1,
        const ScrollViewerHostMetrics *arg2,
        const _MARGINS *arg3,
        IMultitaskingViewElement *arg4,
        unsigned int *arg5,
        IMultitaskingViewElement **arg6,
        CSwitchThumbnailFactory **arg7)
{
  CScrollViewerHost *v12; // rax
  CScrollViewerHost *v13; // rax
  CScrollViewerHost *v14; // rbx
  int v15; // edi
  Microsoft::WRL::ComPtr<CScrollViewerHost> object; // [rsp+60h] [rbp+8h] BYREF

  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v12 = (CScrollViewerHost *)operator new(0x1D8uLL, &std::nothrow);
  if ( v12 )
  {
    CScrollViewerHost::CScrollViewerHost(v12);
    object.ptr_ = v13;
    v14 = v13;
    v15 = CScrollViewerHost::RuntimeClassInitialize(v13, *arg1, arg2, arg3, arg4, *arg5, *arg6, *arg7);
    if ( v15 >= 0 )
    {
      if ( v14 )
        v14->AddRef(v14);
      *ppvObject = v14;
      v15 = 0;
    }
  }
  else
  {
    v15 = -2147024882;
  }
  Microsoft::WRL::ComPtr<CScrollViewerHost>::InternalRelease(&object);
  return (unsigned int)v15;
}
