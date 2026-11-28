/*
 * XREFs of ?IsViewRectValid@TabletModePositioner@@AEAA_NAEBUtagRECT@@0@Z @ 0x180459160
 * Callers:
 *     ?ViewRestored@TabletModePositioner@@AEAAXPEAUIApplicationView@@VShellTrackedWindowPosChanged@TabletModeTraceLogging@@@Z @ 0x18045E030 (-ViewRestored@TabletModePositioner@@AEAAXPEAUIApplicationView@@VShellTrackedWindowPosChanged@Tab.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall TabletModePositioner::IsViewRectValid(
        TabletModePositioner *this,
        const tagRECT *frameRect,
        const tagRECT *layoutRect)
{
  __int32 v5; // ecx
  LAYOUT_ENVIRONMENT_DETAILS layoutEnv; // [rsp+20h] [rbp-38h] BYREF

  this->m_appLayout.ptr_->GetLayoutEnv(this->m_appLayout.ptr_, &layoutEnv);
  v5 = 5 * layoutEnv.scaleFactor / 100;
  return (int)abs32(frameRect->left - layoutRect->left) <= v5
      && (int)abs32(frameRect->top - layoutRect->top) <= v5
      && (int)abs32(frameRect->right - layoutRect->right) <= v5
      && (int)abs32(frameRect->bottom - layoutRect->bottom) <= v5;
}
