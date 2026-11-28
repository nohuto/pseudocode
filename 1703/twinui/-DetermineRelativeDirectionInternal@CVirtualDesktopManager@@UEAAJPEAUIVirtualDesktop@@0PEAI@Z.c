/*
 * XREFs of ?DetermineRelativeDirectionInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@0PEAI@Z @ 0x180480B80
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CVirtualDesktopManager::DetermineRelativeDirectionInternal(
        CVirtualDesktopManager *this,
        IVirtualDesktop *pDesktopReference,
        IVirtualDesktop *pDesktopTarget,
        unsigned int *pDirection)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]

  v4 = this->_spDesktopCollection.ptr_->DetermineRelativeDirection(
         this->_spDesktopCollection.ptr_,
         pDesktopReference,
         pDesktopTarget,
         pDirection);
  v5 = v4;
  if ( v4 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x1A8u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      v4);
  return v5;
}
