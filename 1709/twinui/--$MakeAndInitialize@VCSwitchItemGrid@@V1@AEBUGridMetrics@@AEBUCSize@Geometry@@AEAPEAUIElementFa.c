/*
 * XREFs of ??$MakeAndInitialize@VCSwitchItemGrid@@V1@AEBUGridMetrics@@AEBUCSize@Geometry@@AEAPEAUIElementFactory@@AEAPEAUISwitchThumbnailFactory@@AEAPEAUISwitchItemController@@AEAPEAUIObservableObjectArray@@@Details@WRL@Microsoft@@YAJPEAPEAVCSwitchItemGrid@@AEBUGridMetrics@@AEBUCSize@Geometry@@AEAPEAUIElementFactory@@AEAPEAUISwitchThumbnailFactory@@AEAPEAUISwitchItemController@@AEAPEAUIObservableObjectArray@@@Z @ 0x1800BAAA0
 * Callers:
 *     ?CSwitchItemGrid_CreateInstance@@YAJAEBUGridMetrics@@AEBUCSize@Geometry@@PEAUIElementFactory@@PEAUISwitchThumbnailFactory@@PEAUISwitchItemController@@PEAUIObservableObjectArray@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BABA8 (-CSwitchItemGrid_CreateInstance@@YAJAEBUGridMetrics@@AEBUCSize@Geometry@@PEAUIElementFactory@@PE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCSwitchItemGrid@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BAB6C (-InternalRelease@-$ComPtr@VCSwitchItemGrid@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@CSwitchItemGrid@@QEAAJAEBUGridMetrics@@AEBUCSize@Geometry@@PEAUIElementFactory@@PEAUISwitchThumbnailFactory@@PEAUISwitchItemController@@PEAUIObservableObjectArray@@@Z @ 0x1800D175C (-RuntimeClassInitialize@CSwitchItemGrid@@QEAAJAEBUGridMetrics@@AEBUCSize@Geometry@@PEAUIElementF.c)
 *     ??0CSwitchItemGrid@@QEAA@XZ @ 0x1800D1B30 (--0CSwitchItemGrid@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSwitchItemGrid,CSwitchItemGrid,GridMetrics const &,Geometry::CSize const &,IElementFactory * &,ISwitchThumbnailFactory * &,ISwitchItemController * &,IObservableObjectArray * &>(
        CSwitchItemGrid **result,
        const GridMetrics *<args_0>,
        const Geometry::CSize *<args_1>,
        IElementFactory **<args_2>,
        ISwitchThumbnailFactory **<args_3>,
        ISwitchItemController **<args_4>,
        IObservableObjectArray **<args_5>)
{
  CSwitchItemGrid *v11; // rax
  IElementFactory *v12; // r9
  CSwitchItemGrid *v13; // rax
  CSwitchItemGrid *v14; // rbx
  int v15; // edi
  Microsoft::WRL::ComPtr<CSwitchItemGrid> object; // [rsp+60h] [rbp+8h] BYREF

  *result = 0LL;
  v11 = (CSwitchItemGrid *)operator new(0x3B0uLL, &std::nothrow);
  if ( v11 )
  {
    CSwitchItemGrid::CSwitchItemGrid(v11);
    v12 = *<args_2>;
    v14 = v13;
    object.ptr_ = v13;
    v15 = CSwitchItemGrid::RuntimeClassInitialize(v13, <args_0>, <args_1>, v12, *<args_3>, *<args_4>, *<args_5>);
    if ( v15 >= 0 )
    {
      if ( v14 )
        v14->AddRef(v14);
      *result = v14;
      v15 = 0;
    }
    Microsoft::WRL::ComPtr<CSwitchItemGrid>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v15;
}
