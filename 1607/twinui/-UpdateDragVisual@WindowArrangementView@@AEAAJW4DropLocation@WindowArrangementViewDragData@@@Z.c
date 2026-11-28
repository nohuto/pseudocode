/*
 * XREFs of ?UpdateDragVisual@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@@Z @ 0x180532FEC
 * Callers:
 *     ?UpdateView@WindowArrangementView@@AEAAJAEBUCPoint@Geometry@@W4UpdateViewFlags@@@Z @ 0x1805337C0 (-UpdateView@WindowArrangementView@@AEAAJAEBUCPoint@Geometry@@W4UpdateViewFlags@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WindowArrangementView::UpdateDragVisual(__int64 a1, int a2)
{
  __int64 v3; // rcx
  int v4; // edx
  __int64 v5; // rdx

  v3 = *(_QWORD *)(a1 + 72);
  if ( v3 )
  {
    v4 = a2 - 5;
    if ( v4 )
    {
      if ( v4 == 1 )
        v5 = 2LL;
      else
        v5 = *(_QWORD *)(a1 + 96) != 0LL ? 6 : 0;
    }
    else
    {
      v5 = 3LL;
    }
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 80LL))(v3, v5);
  }
  return 0LL;
}
