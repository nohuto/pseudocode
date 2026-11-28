/*
 * XREFs of ??$MakeAndInitialize@VCSwitchItemGrid@@V1@AEBUGridMetrics@@AEBUCSize@Geometry@@AEAPEAUIElementFactory@@AEAPEAUISwitchThumbnailFactory@@AEAPEAUISwitchItemController@@AEAPEAUIObservableObjectArray@@@Details@WRL@Microsoft@@YAJPEAPEAVCSwitchItemGrid@@AEBUGridMetrics@@AEBUCSize@Geometry@@AEAPEAUIElementFactory@@AEAPEAUISwitchThumbnailFactory@@AEAPEAUISwitchItemController@@AEAPEAUIObservableObjectArray@@@Z @ 0x18014D214
 * Callers:
 *     ?CSwitchItemGrid_CreateInstance@@YAJAEBUGridMetrics@@AEBUCSize@Geometry@@PEAUIElementFactory@@PEAUISwitchThumbnailFactory@@PEAUISwitchItemController@@PEAUIObservableObjectArray@@AEBU_GUID@@PEAPEAX@Z @ 0x18014D13C (-CSwitchItemGrid_CreateInstance@@YAJAEBUGridMetrics@@AEBUCSize@Geometry@@PEAUIElementFactory@@PE.c)
 * Callees:
 *     ?RuntimeClassInitialize@CSwitchItemGrid@@QEAAJAEBUGridMetrics@@AEBUCSize@Geometry@@PEAUIElementFactory@@PEAUISwitchThumbnailFactory@@PEAUISwitchItemController@@PEAUIObservableObjectArray@@@Z @ 0x180144080 (-RuntimeClassInitialize@CSwitchItemGrid@@QEAAJAEBUGridMetrics@@AEBUCSize@Geometry@@PEAUIElementF.c)
 *     ??0CSwitchItemGrid@@QEAA@XZ @ 0x180144518 (--0CSwitchItemGrid@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchItemGrid@@@WRL@Microsoft@@IEAAKXZ @ 0x18014D2EC (-InternalRelease@-$ComPtr@VCSwitchItemGrid@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSwitchItemGrid,CSwitchItemGrid,GridMetrics const &,Geometry::CSize const &,IElementFactory * &,ISwitchThumbnailFactory * &,ISwitchItemController * &,IObservableObjectArray * &>(
        CSwitchItemGrid **a1,
        const struct GridMetrics *a2,
        const struct Geometry::CSize *a3,
        struct IElementFactory **a4,
        struct ISwitchThumbnailFactory **a5,
        struct ISwitchItemController **a6,
        struct IObservableObjectArray **a7)
{
  CSwitchItemGrid *v11; // rax
  CSwitchItemGrid *v12; // rax
  struct IElementFactory *v13; // r9
  CSwitchItemGrid *v14; // rbx
  int v15; // edi
  CSwitchItemGrid *v17; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v17 = 0LL;
  v11 = (CSwitchItemGrid *)operator new(0x3A8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v11 )
  {
    v12 = CSwitchItemGrid::CSwitchItemGrid(v11);
    v13 = *a4;
    v14 = v12;
    v17 = v12;
    v15 = CSwitchItemGrid::RuntimeClassInitialize(v12, a2, a3, v13, *a5, *a6, *a7);
    if ( v15 >= 0 )
    {
      if ( v14 )
        (*(void (__fastcall **)(CSwitchItemGrid *))(*(_QWORD *)v14 + 8LL))(v14);
      *a1 = v14;
      v15 = 0;
    }
  }
  else
  {
    v15 = -2147024882;
  }
  Microsoft::WRL::ComPtr<CSwitchItemGrid>::InternalRelease(&v17);
  return (unsigned int)v15;
}
