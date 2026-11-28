/*
 * XREFs of ??$MakeAndInitialize@VCScrollViewer@@V1@AEBU_MARGINS@@AEANAEAIAEAW4ScrollViewerFlags@@AEAPEAUIMultitaskingViewElement@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCScrollViewer@@AEBU_MARGINS@@AEANAEAIAEAW4ScrollViewerFlags@@AEAPEAUIMultitaskingViewElement@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x1800FAA68
 * Callers:
 *     ?CScrollViewer_CreateInstance@@YAJAEBU_MARGINS@@NIW4ScrollViewerFlags@@PEAUIMultitaskingViewElement@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x1800FA9B0 (-CScrollViewer_CreateInstance@@YAJAEBU_MARGINS@@NIW4ScrollViewerFlags@@PEAUIMultitaskingViewElem.c)
 * Callees:
 *     ??0CScrollViewer@@QEAA@XZ @ 0x1800DB6D0 (--0CScrollViewer@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CScrollViewer@@QEAAJAEBU_MARGINS@@NIW4ScrollViewerFlags@@PEAUIMultitaskingViewElement@@PEAUISwitchThumbnailFactory@@@Z @ 0x1800DC278 (-RuntimeClassInitialize@CScrollViewer@@QEAAJAEBU_MARGINS@@NIW4ScrollViewerFlags@@PEAUIMultitaski.c)
 *     ?InternalRelease@?$ComPtr@VCScrollViewer@@@WRL@Microsoft@@IEAAKXZ @ 0x1800FAB3C (-InternalRelease@-$ComPtr@VCScrollViewer@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CScrollViewer,CScrollViewer,_MARGINS const &,double &,unsigned int &,enum ScrollViewerFlags &,IMultitaskingViewElement * &,ISwitchThumbnailFactory * &>(
        CScrollViewer **ppvObject,
        const _MARGINS *arg1,
        long double *arg2,
        unsigned int *arg3,
        ScrollViewerFlags *arg4,
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<ISwitchItemGrid,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChanged,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChangedBeginEnd,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewTelemetryHost,Microsoft::WRL::Details::InterfaceList<IScrollableElement,Microsoft::WRL::Details::Nil> > > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> **arg5,
        CSwitchThumbnailFactory **arg6)
{
  CScrollViewer *v11; // rax
  CScrollViewer *v12; // rax
  CScrollViewer *v13; // rbx
  int v14; // r9d
  long double v15; // xmm2_8
  int v16; // edi
  Microsoft::WRL::ComPtr<CScrollViewer> object; // [rsp+60h] [rbp+8h] BYREF

  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v11 = (CScrollViewer *)operator new(0x120uLL, &std::nothrow);
  if ( v11 )
  {
    CScrollViewer::CScrollViewer(v11);
    v13 = v12;
    v14 = *arg3;
    v15 = *arg2;
    object.ptr_ = v12;
    v16 = CScrollViewer::RuntimeClassInitialize(v12, arg1, v15, v14, *arg4, *arg5, *arg6);
    if ( v16 >= 0 )
    {
      if ( v13 )
        v13->AddRef(v13);
      *ppvObject = v13;
      v16 = 0;
    }
  }
  else
  {
    v16 = -2147024882;
  }
  Microsoft::WRL::ComPtr<CScrollViewer>::InternalRelease(&object);
  return (unsigned int)v16;
}
