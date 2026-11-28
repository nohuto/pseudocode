/*
 * XREFs of ??$MakeAndInitialize@VCSwitchItemGrid@@V1@AEBUGridMetrics@@AEBUCSize@Geometry@@AEAPEAUIElementFactory@@AEAPEAUISwitchThumbnailFactory@@AEAPEAUISwitchItemController@@AEAPEAUIObservableObjectArray@@@Details@WRL@Microsoft@@YAJPEAPEAVCSwitchItemGrid@@AEBUGridMetrics@@AEBUCSize@Geometry@@AEAPEAUIElementFactory@@AEAPEAUISwitchThumbnailFactory@@AEAPEAUISwitchItemController@@AEAPEAUIObservableObjectArray@@@Z @ 0x1800F41D0
 * Callers:
 *     ?CSwitchItemGrid_CreateInstance@@YAJAEBUGridMetrics@@AEBUCSize@Geometry@@PEAUIElementFactory@@PEAUISwitchThumbnailFactory@@PEAUISwitchItemController@@PEAUIObservableObjectArray@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F40FC (-CSwitchItemGrid_CreateInstance@@YAJAEBUGridMetrics@@AEBUCSize@Geometry@@PEAUIElementFactory@@PE.c)
 * Callees:
 *     ?RuntimeClassInitialize@CSwitchItemGrid@@QEAAJAEBUGridMetrics@@AEBUCSize@Geometry@@PEAUIElementFactory@@PEAUISwitchThumbnailFactory@@PEAUISwitchItemController@@PEAUIObservableObjectArray@@@Z @ 0x1800DB07C (-RuntimeClassInitialize@CSwitchItemGrid@@QEAAJAEBUGridMetrics@@AEBUCSize@Geometry@@PEAUIElementF.c)
 *     ??0CSwitchItemGrid@@QEAA@XZ @ 0x1800DB500 (--0CSwitchItemGrid@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchItemGrid@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F42A4 (-InternalRelease@-$ComPtr@VCSwitchItemGrid@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSwitchItemGrid,CSwitchItemGrid,GridMetrics const &,Geometry::CSize const &,IElementFactory * &,ISwitchThumbnailFactory * &,ISwitchItemController * &,IObservableObjectArray * &>(
        CSwitchItemGrid **ppvObject,
        const GridMetrics *arg1,
        const Geometry::CSize *arg2,
        IElementFactory **arg3,
        CSwitchThumbnailFactory **arg4,
        ISwitchItemController **arg5,
        IObservableObjectArray **arg6)
{
  CSwitchItemGrid *v11; // rax
  IElementFactory *v12; // r9
  CSwitchItemGrid *v13; // rax
  CSwitchItemGrid *v14; // rbx
  int v15; // edi
  Microsoft::WRL::ComPtr<CSwitchItemGrid> object; // [rsp+60h] [rbp+8h] BYREF

  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v11 = (CSwitchItemGrid *)operator new(0x3A8uLL, &std::nothrow);
  if ( v11 )
  {
    CSwitchItemGrid::CSwitchItemGrid(v11);
    v12 = *arg3;
    v14 = v13;
    object.ptr_ = v13;
    v15 = CSwitchItemGrid::RuntimeClassInitialize(v13, arg1, arg2, v12, *arg4, *arg5, *arg6);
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
  Microsoft::WRL::ComPtr<CSwitchItemGrid>::InternalRelease(&object);
  return (unsigned int)v15;
}
