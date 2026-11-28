/*
 * XREFs of ??$MakeAndInitialize@VCScrollViewer@@V1@AEBU_MARGINS@@AEANAEAIAEAW4ScrollViewerFlags@@AEAPEAUIMultitaskingViewElement@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCScrollViewer@@AEBU_MARGINS@@AEANAEAIAEAW4ScrollViewerFlags@@AEAPEAUIMultitaskingViewElement@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x1800E5EA0
 * Callers:
 *     ?CScrollViewer_CreateInstance@@YAJAEBU_MARGINS@@NIW4ScrollViewerFlags@@PEAUIMultitaskingViewElement@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E5DE8 (-CScrollViewer_CreateInstance@@YAJAEBU_MARGINS@@NIW4ScrollViewerFlags@@PEAUIMultitaskingViewElem.c)
 * Callees:
 *     ??0CScrollViewer@@QEAA@XZ @ 0x1800D1C84 (--0CScrollViewer@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CScrollViewer@@QEAAJAEBU_MARGINS@@NIW4ScrollViewerFlags@@PEAUIMultitaskingViewElement@@PEAUISwitchThumbnailFactory@@@Z @ 0x1800D2578 (-RuntimeClassInitialize@CScrollViewer@@QEAAJAEBU_MARGINS@@NIW4ScrollViewerFlags@@PEAUIMultitaski.c)
 *     ?InternalRelease@?$ComPtr@VCScrollViewer@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E5F6C (-InternalRelease@-$ComPtr@VCScrollViewer@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CScrollViewer,CScrollViewer,_MARGINS const &,double &,unsigned int &,enum ScrollViewerFlags &,IMultitaskingViewElement * &,ISwitchThumbnailFactory * &>(
        CScrollViewer **result,
        const _MARGINS *<args_0>,
        long double *<args_1>,
        unsigned int *<args_2>,
        ScrollViewerFlags *<args_3>,
        IMultitaskingViewElement **<args_4>,
        ISwitchThumbnailFactory **<args_5>)
{
  CScrollViewer *v11; // rax
  CScrollViewer *v12; // rax
  CScrollViewer *v13; // rbx
  int v14; // r9d
  long double v15; // xmm2_8
  int v16; // edi
  Microsoft::WRL::ComPtr<CScrollViewer> object; // [rsp+60h] [rbp+8h] BYREF

  *result = 0LL;
  v11 = (CScrollViewer *)operator new(0x128uLL, &std::nothrow);
  if ( v11 )
  {
    CScrollViewer::CScrollViewer(v11);
    v13 = v12;
    v14 = *<args_2>;
    v15 = *<args_1>;
    object.ptr_ = v12;
    v16 = CScrollViewer::RuntimeClassInitialize(
            v12,
            <args_0>,
            v15,
            v14,
            *<args_3>,
            (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,ISwitchItemGrid,IObservableObjectArrayChanged,IObservableObjectArrayChangedBeginEnd,IMultitaskingViewTelemetryHost,IScrollableElement> *)*<args_4>,
            (CSwitchThumbnailFactory *)*<args_5>);
    if ( v16 >= 0 )
    {
      if ( v13 )
        v13->AddRef(v13);
      *result = v13;
      v16 = 0;
    }
    Microsoft::WRL::ComPtr<CScrollViewer>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v16;
}
