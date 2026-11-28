/*
 * XREFs of ?ItemSelected@CSnapAssistControllerBase@@UEAAJPEAUIApplicationView@@PEBUtagRECT@@@Z @ 0x1803ECF00
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x18004DD20 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSnapAssistControllerBase::ItemSelected(
        CSnapAssistControllerBase *this,
        IApplicationView *pSelectedAppView,
        const tagRECT *prcSnapRect)
{
  HWND__ *WindowForView; // rdx
  unsigned int v7; // ebx
  HRESULT v9; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  WindowForView = ApplicationViewHelpers::GetWindowForView(pSelectedAppView);
  if ( !WindowForView )
  {
    v7 = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x6Eu,
      "shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
      -2147019873);
    return v7;
  }
  v9 = ((__int64 (__fastcall *)(IApplicationViewCollection *, HWND__ *, const tagRECT *, __int64))this->_spAppViewCollection.ptr_->GetViews)(
         this->_spAppViewCollection.ptr_,
         WindowForView,
         prcSnapRect,
         2LL);
  v7 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x6Fu,
      "shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
      v9);
    return v7;
  }
  ((void (__fastcall *)(IVirtualDesktopManagerInternal *, IApplicationView *, __int64))this->_spVirtualDesktopManager.ptr_->GetCount)(
    this->_spVirtualDesktopManager.ptr_,
    pSelectedAppView,
    4LL);
  return 0LL;
}
