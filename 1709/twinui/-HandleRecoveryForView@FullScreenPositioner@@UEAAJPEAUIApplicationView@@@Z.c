/*
 * XREFs of ?HandleRecoveryForView@FullScreenPositioner@@UEAAJPEAUIApplicationView@@@Z @ 0x180264B10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?SetPositionerMonitor@FullScreenPositioner@@CAXPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z @ 0x18026509C (-SetPositionerMonitor@FullScreenPositioner@@CAXPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z.c)
 *     ?SetVisibleView@FullScreenPositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x180265104 (-SetVisibleView@FullScreenPositioner@@AEAAJPEAUIApplicationView@@@Z.c)
 */

__int64 __fastcall FullScreenPositioner::HandleRecoveryForView(FullScreenPositioner *this, IApplicationView *view)
{
  int isVisible; // [rsp+30h] [rbp+8h] BYREF

  FullScreenPositioner::SetPositionerMonitor(view, *(IImmersiveMonitor **)&this->gap50);
  if ( view->GetVisibility(view, &isVisible) >= 0 && isVisible )
    FullScreenPositioner::SetVisibleView((FullScreenPositioner *)((char *)this - 96), view);
  return 0LL;
}
