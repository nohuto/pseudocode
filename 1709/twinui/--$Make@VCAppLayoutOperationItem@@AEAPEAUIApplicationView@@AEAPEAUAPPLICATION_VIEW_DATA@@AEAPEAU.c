/*
 * XREFs of ??$Make@VCAppLayoutOperationItem@@AEAPEAUIApplicationView@@AEAPEAUAPPLICATION_VIEW_DATA@@AEAPEAU3@AEAUCAppLayoutOperationItemConstructorRects@1@AEAHAEAHAEAW4APP_LAYOUT_ANIMATION_TYPE@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppLayoutOperationItem@@@12@AEAPEAUIApplicationView@@AEAPEAUAPPLICATION_VIEW_DATA@@1AEAUCAppLayoutOperationItemConstructorRects@CAppLayoutOperationItem@@AEAH3AEAW4APP_LAYOUT_ANIMATION_TYPE@@@Z @ 0x1804AA9B8
 * Callers:
 *     ?s_CreateInstance@CAppLayoutOperationItem@@SAJPEAUIApplicationView@@PEAUAPPLICATION_VIEW_DATA@@1PEBUtagRECT@@222HHW4APP_LAYOUT_ANIMATION_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x1804AAE38 (-s_CreateInstance@CAppLayoutOperationItem@@SAJPEAUIApplicationView@@PEAUAPPLICATION_VIEW_DATA@@1.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0CAppLayoutOperationItem@@QEAA@PEAUIApplicationView@@PEAUAPPLICATION_VIEW_DATA@@1AEBUCAppLayoutOperationItemConstructorRects@0@HHW4APP_LAYOUT_ANIMATION_TYPE@@@Z @ 0x1804AAA6C (--0CAppLayoutOperationItem@@QEAA@PEAUIApplicationView@@PEAUAPPLICATION_VIEW_DATA@@1AEBUCAppLayou.c)
 */

Microsoft::WRL::ComPtr<CAppLayoutOperationItem> *__fastcall Microsoft::WRL::Details::Make<CAppLayoutOperationItem,IApplicationView * &,APPLICATION_VIEW_DATA * &,APPLICATION_VIEW_DATA * &,CAppLayoutOperationItem::CAppLayoutOperationItemConstructorRects &,int &,int &,enum APP_LAYOUT_ANIMATION_TYPE &>(
        Microsoft::WRL::ComPtr<CAppLayoutOperationItem> *result,
        IApplicationView **<args_0>,
        APPLICATION_VIEW_DATA **<args_1>,
        APPLICATION_VIEW_DATA **<args_2>,
        CAppLayoutOperationItem::CAppLayoutOperationItemConstructorRects *<args_3>,
        int *<args_4>,
        int *<args_5>,
        APP_LAYOUT_ANIMATION_TYPE *<args_6>)
{
  CAppLayoutOperationItem *v12; // rax
  CAppLayoutOperationItem *v13; // rax
  CAppLayoutOperationItem *v14; // rdi

  result->ptr_ = 0LL;
  v12 = (CAppLayoutOperationItem *)operator new(0xB0uLL, &std::nothrow);
  if ( v12 )
  {
    CAppLayoutOperationItem::CAppLayoutOperationItem(
      v12,
      *<args_0>,
      *<args_1>,
      *<args_2>,
      <args_3>,
      *<args_4>,
      *<args_5>,
      *<args_6>);
    v14 = v13;
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v14;
  }
  return result;
}
