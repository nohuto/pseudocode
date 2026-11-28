/*
 * XREFs of ??$MakeAndInitialize@VCScrollViewer@@V1@AEBU_MARGINS@@AEANAEAIAEAW4ScrollViewerFlags@@AEAPEAUIMultitaskingViewElement@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCScrollViewer@@AEBU_MARGINS@@AEANAEAIAEAW4ScrollViewerFlags@@AEAPEAUIMultitaskingViewElement@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x18018FED8
 * Callers:
 *     ?CScrollViewer_CreateInstance@@YAJAEBU_MARGINS@@NIW4ScrollViewerFlags@@PEAUIMultitaskingViewElement@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x18018FE1C (-CScrollViewer_CreateInstance@@YAJAEBU_MARGINS@@NIW4ScrollViewerFlags@@PEAUIMultitaskingViewElem.c)
 * Callees:
 *     ?RuntimeClassInitialize@CScrollViewer@@QEAAJAEBU_MARGINS@@NIW4ScrollViewerFlags@@PEAUIMultitaskingViewElement@@PEAUISwitchThumbnailFactory@@@Z @ 0x180142CB0 (-RuntimeClassInitialize@CScrollViewer@@QEAAJAEBU_MARGINS@@NIW4ScrollViewerFlags@@PEAUIMultitaski.c)
 *     ??0CScrollViewer@@QEAA@XZ @ 0x180143014 (--0CScrollViewer@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCScrollViewer@@@WRL@Microsoft@@IEAAKXZ @ 0x18018FFB0 (-InternalRelease@-$ComPtr@VCScrollViewer@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CScrollViewer,CScrollViewer,_MARGINS const &,double &,unsigned int &,enum ScrollViewerFlags &,IMultitaskingViewElement * &,ISwitchThumbnailFactory * &>(
        CMultitaskingViewElementBase **a1,
        _OWORD *a2,
        double *a3,
        int *a4,
        int *a5,
        struct IMultitaskingViewElement **a6,
        CSwitchThumbnailFactory **a7)
{
  CScrollViewer *v11; // rax
  CMultitaskingViewElementBase *v12; // rbx
  int v13; // r9d
  double v14; // xmm2_8
  int v15; // edi
  CMultitaskingViewElementBase *v17; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v17 = 0LL;
  v11 = (CScrollViewer *)operator new(0x120uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v11 )
  {
    v12 = CScrollViewer::CScrollViewer(v11);
    v13 = *a4;
    v14 = *a3;
    v17 = v12;
    v15 = CScrollViewer::RuntimeClassInitialize(v12, a2, v14, v13, *a5, *a6, *a7);
    if ( v15 >= 0 )
    {
      if ( v12 )
        (*(void (__fastcall **)(CMultitaskingViewElementBase *))(*(_QWORD *)v12 + 8LL))(v12);
      *a1 = v12;
      v15 = 0;
    }
  }
  else
  {
    v15 = -2147024882;
  }
  Microsoft::WRL::ComPtr<CScrollViewer>::InternalRelease(&v17);
  return (unsigned int)v15;
}
