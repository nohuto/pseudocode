/*
 * XREFs of ??$Make@VCAppLayoutOperationItem@@AEAPEAUIApplicationView@@AEAPEAUAPPLICATION_VIEW_DATA@@AEAPEAU3@AEAUCAppLayoutOperationItemConstructorRects@1@AEAHAEAHAEAW4APP_LAYOUT_ANIMATION_TYPE@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppLayoutOperationItem@@@12@AEAPEAUIApplicationView@@AEAPEAUAPPLICATION_VIEW_DATA@@1AEAUCAppLayoutOperationItemConstructorRects@CAppLayoutOperationItem@@AEAH3AEAW4APP_LAYOUT_ANIMATION_TYPE@@@Z @ 0x1804E6708
 * Callers:
 *     ?_AddAnimationOnlyOperationItem@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@@Z @ 0x1804E1B44 (-_AddAnimationOnlyOperationItem@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANI.c)
 *     ?_AddOperationItem@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@PEAUIAppLayoutItem@@1@Z @ 0x1804E1D1C (-_AddOperationItem@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@PEAUIAppLayoutItem@@1@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0CAppLayoutOperationItem@@QEAA@PEAUIApplicationView@@PEAUAPPLICATION_VIEW_DATA@@1AEBUCAppLayoutOperationItemConstructorRects@0@HHW4APP_LAYOUT_ANIMATION_TYPE@@@Z @ 0x1804E67BC (--0CAppLayoutOperationItem@@QEAA@PEAUIApplicationView@@PEAUAPPLICATION_VIEW_DATA@@1AEBUCAppLayou.c)
 */

Microsoft::WRL::ComPtr<CAppLayoutOperationItem> *__fastcall Microsoft::WRL::Details::Make<CAppLayoutOperationItem,IApplicationView * &,APPLICATION_VIEW_DATA * &,APPLICATION_VIEW_DATA * &,CAppLayoutOperationItem::CAppLayoutOperationItemConstructorRects &,int &,int &,enum APP_LAYOUT_ANIMATION_TYPE &>(
        Microsoft::WRL::ComPtr<CAppLayoutOperationItem> *result,
        IApplicationView **arg1,
        APPLICATION_VIEW_DATA **arg2,
        APPLICATION_VIEW_DATA **arg3,
        CAppLayoutOperationItem::CAppLayoutOperationItemConstructorRects *arg4,
        int *arg5,
        int *arg6,
        APP_LAYOUT_ANIMATION_TYPE *arg7)
{
  CAppLayoutOperationItem *v12; // rax
  CAppLayoutOperationItem *v13; // rax
  CAppLayoutOperationItem *v14; // rdi

  result->ptr_ = 0LL;
  v12 = (CAppLayoutOperationItem *)operator new(0xB0uLL, &std::nothrow);
  if ( v12 )
  {
    CAppLayoutOperationItem::CAppLayoutOperationItem(v12, *arg1, *arg2, *arg3, arg4, *arg5, *arg6, *arg7);
    v14 = v13;
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v14;
  }
  return result;
}
