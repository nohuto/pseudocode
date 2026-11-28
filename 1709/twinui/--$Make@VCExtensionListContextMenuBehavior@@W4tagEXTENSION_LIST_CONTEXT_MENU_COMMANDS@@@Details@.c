/*
 * XREFs of ??$Make@VCExtensionListContextMenuBehavior@@W4tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCExtensionListContextMenuBehavior@@@12@$$QEAW4tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS@@@Z @ 0x1803D837C
 * Callers:
 *     ?_AddContextMenuBehavior@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1803DAD48 (-_AddContextMenuBehavior@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0CExtensionListContextMenuBehavior@@QEAA@W4tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS@@@Z @ 0x180183C38 (--0CExtensionListContextMenuBehavior@@QEAA@W4tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS@@@Z.c)
 */

Microsoft::WRL::ComPtr<CExtensionListContextMenuBehavior> *__fastcall Microsoft::WRL::Details::Make<CExtensionListContextMenuBehavior,enum tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS>(
        Microsoft::WRL::ComPtr<CExtensionListContextMenuBehavior> *result,
        tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS *<args_0>)
{
  CExtensionListContextMenuBehavior *v4; // rax
  CExtensionListContextMenuBehavior *v5; // rax
  CExtensionListContextMenuBehavior *v6; // rdi

  result->ptr_ = 0LL;
  v4 = (CExtensionListContextMenuBehavior *)operator new(0x28uLL, &std::nothrow);
  if ( v4 )
  {
    CExtensionListContextMenuBehavior::CExtensionListContextMenuBehavior(v4, *<args_0>);
    v6 = v5;
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v6;
  }
  return result;
}
