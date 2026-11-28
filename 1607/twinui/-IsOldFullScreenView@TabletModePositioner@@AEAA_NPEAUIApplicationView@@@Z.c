/*
 * XREFs of ?IsOldFullScreenView@TabletModePositioner@@AEAA_NPEAUIApplicationView@@@Z @ 0x180059A50
 * Callers:
 *     ?TryClearOldFullScreenView@TabletModePositioner@@AEAAXPEAUIApplicationView@@@Z @ 0x180059A7C (-TryClearOldFullScreenView@TabletModePositioner@@AEAAXPEAUIApplicationView@@@Z.c)
 *     ?ViewRestored@TabletModePositioner@@AEAAXPEAUIApplicationView@@VShellTrackedWindowPosChanged@TabletModeTraceLogging@@@Z @ 0x1805281EC (-ViewRestored@TabletModePositioner@@AEAAXPEAUIApplicationView@@VShellTrackedWindowPosChanged@Tab.c)
 * Callees:
 *     SHIsSameObject_14 @ 0x18041D638 (SHIsSameObject_14.c)
 */

char __fastcall TabletModePositioner::IsOldFullScreenView(TabletModePositioner *this, struct IApplicationView *a2)
{
  char v3; // bl
  __int64 v4; // rdx

  v3 = 0;
  v4 = *((_QWORD *)this + 27);
  if ( v4 )
    return (unsigned int)SHIsSameObject_14(a2, v4) != 0;
  return v3;
}
