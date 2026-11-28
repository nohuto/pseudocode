/*
 * XREFs of ??$element_cast@VTouchScrollViewer@DirectUI@@@@YAPEAVTouchScrollViewer@DirectUI@@PEAVElement@1@@Z @ 0x1801DAC28
 * Callers:
 *     ?_CalculateAndSetScrollViewerHeight@CAutoPlayHandlerChooser@@AEAAJH@Z @ 0x1801DDCCC (-_CalculateAndSetScrollViewerHeight@CAutoPlayHandlerChooser@@AEAAJH@Z.c)
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18029A5B8 (-_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     ?_FindTouchScrollViewers@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1802EAE08 (-_FindTouchScrollViewers@CCrossSlideGestureProvider@@AEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

DirectUI::TouchScrollViewer *__fastcall element_cast<DirectUI::TouchScrollViewer>(DirectUI::Element *pe)
{
  __int64 v1; // rdi
  DirectUI::IClassInfo *v3; // rbx
  __int64 ClassInfoPtr; // rax

  v1 = 0LL;
  if ( pe )
  {
    v3 = pe->GetClassInfoW(pe);
    ClassInfoPtr = DirectUI::TouchScrollViewer::GetClassInfoPtr();
    if ( v3->IsSubclassOf(v3, (DirectUI::IClassInfo *)ClassInfoPtr) )
      return (DirectUI::TouchScrollViewer *)pe;
  }
  return (DirectUI::TouchScrollViewer *)v1;
}
