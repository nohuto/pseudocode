/*
 * XREFs of ?GetDropTargetEnabledList@DragData@@AEAA?AW4DropTargetEnabledFlags@@W4DragDataFlags@WindowArrangementViewDragData@@@Z @ 0x1805371B8
 * Callers:
 *     ?InitDropTargets@DragData@@AEAAJW4DragDataFlags@WindowArrangementViewDragData@@@Z @ 0x1805374E4 (-InitDropTargets@DragData@@AEAAJW4DragDataFlags@WindowArrangementViewDragData@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DragData::GetDropTargetEnabledList(__int64 a1, char a2)
{
  int v4; // ebp
  int v5; // edi
  int v6; // eax
  int v7; // ecx

  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 32) + 80LL))(*(_QWORD *)(a1 + 32), 5LL);
  v5 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 32) + 80LL))(*(_QWORD *)(a1 + 32), 1LL);
  v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 32) + 168LL))(
         *(_QWORD *)(a1 + 32),
         *(_QWORD *)(a1 + 40));
  v7 = 0;
  if ( !v6 )
    ++v5;
  if ( (a2 & 1) == 0 )
    v7 = 1;
  if ( (a2 & 2) == 0 )
    v7 |= 2u;
  if ( (a2 & 4) != 0 )
  {
    return (unsigned int)(v7 | 8);
  }
  else if ( v4 == 1 || v4 == 2 && v5 == 1 )
  {
    return (unsigned int)(v7 | 0xC);
  }
  else if ( v5 == 2 )
  {
    return (unsigned int)(v7 | 0x10);
  }
  else
  {
    return (unsigned int)(v7 | 0x20);
  }
}
