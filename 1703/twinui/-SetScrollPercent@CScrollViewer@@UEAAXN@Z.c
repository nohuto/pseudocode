/*
 * XREFs of ?SetScrollPercent@CScrollViewer@@UEAAXN@Z @ 0x180339A20
 * Callers:
 *     <none>
 * Callees:
 *     ?_ApplyScroll@CScrollViewer@@AEAAXH_N@Z @ 0x1800DB99C (-_ApplyScroll@CScrollViewer@@AEAAXH_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_GetMinScrollOffset@CScrollViewer@@AEAAHXZ @ 0x180186C1C (-_GetMinScrollOffset@CScrollViewer@@AEAAHXZ.c)
 */

void __fastcall CScrollViewer::SetScrollPercent(CScrollViewer *this, double scrollPercent)
{
  int MinScrollOffset; // eax

  if ( ((unsigned __int8 (__fastcall *)(CScrollViewer *))this->AddChild)(this)
    && scrollPercent >= 0.0
    && scrollPercent <= 100.0 )
  {
    MinScrollOffset = CScrollViewer::_GetMinScrollOffset((CScrollViewer *)((char *)this - 200));
    CScrollViewer::_ApplyScroll(
      (CScrollViewer *)((char *)this - 200),
      (int)((double)MinScrollOffset * scrollPercent / 100.0),
      0);
  }
}
