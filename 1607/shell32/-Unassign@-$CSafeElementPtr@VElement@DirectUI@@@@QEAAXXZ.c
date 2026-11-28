/*
 * XREFs of ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x180166CC8
 * Callers:
 *     ?OnKeyFocusMoved@OperationTileHost@@UEAAXPEAVElement@DirectUI@@0@Z @ 0x1801602B0 (-OnKeyFocusMoved@OperationTileHost@@UEAAXPEAVElement@DirectUI@@0@Z.c)
 *     ?OnEvent@OperationTileHost@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180160420 (-OnEvent@OperationTileHost@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_FindLastLocationTarget@COperationStatusTile@@AEAAXPEAVElement@DirectUI@@@Z @ 0x180165920 (-_FindLastLocationTarget@COperationStatusTile@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ??1COperationStatusTile@@EEAA@XZ @ 0x180165EE0 (--1COperationStatusTile@@EEAA@XZ.c)
 *     ?Assign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z @ 0x180166C7C (-Assign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ??_EOperationTileHost@@UEAAPEAXI@Z @ 0x180344D20 (--_EOperationTileHost@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CSafeElementPtr<DirectUI::Element>::Unassign(__int64 a1)
{
  DirectUI::Element *v2; // rcx

  v2 = *(DirectUI::Element **)(a1 + 8);
  if ( v2 )
  {
    DirectUI::Element::RemoveListener(v2, (struct DirectUI::IElementListener *)a1);
    *(_QWORD *)(a1 + 8) = 0LL;
  }
}
