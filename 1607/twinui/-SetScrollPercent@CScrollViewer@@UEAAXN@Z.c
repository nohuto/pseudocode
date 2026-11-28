/*
 * XREFs of ?SetScrollPercent@CScrollViewer@@UEAAXN@Z @ 0x180437D70
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetMinScrollOffset@CScrollViewer@@AEAAHXZ @ 0x180023A6C (-_GetMinScrollOffset@CScrollViewer@@AEAAHXZ.c)
 *     ?_ApplyScroll@CScrollViewer@@AEAAXH_N@Z @ 0x1801421CC (-_ApplyScroll@CScrollViewer@@AEAAXH_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CScrollViewer::SetScrollPercent(CScrollViewer *this, double a2)
{
  int MinScrollOffset; // eax

  if ( (*(unsigned __int8 (__fastcall **)(CScrollViewer *))(*(_QWORD *)this + 64LL))(this) && a2 >= 0.0 && a2 <= 100.0 )
  {
    MinScrollOffset = CScrollViewer::_GetMinScrollOffset((CScrollViewer *)((char *)this - 200));
    CScrollViewer::_ApplyScroll((CScrollViewer *)((char *)this - 200), (int)((double)MinScrollOffset * a2 / 100.0), 0);
  }
}
