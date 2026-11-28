/*
 * XREFs of ?DisplayInterrupt@COperationStatusTile@@UEAAJPEAUIOperationInterrupt@@@Z @ 0x1803452D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetStateMachineOperationTileEvent@COperationStatusTile@@AEAAXW4OPERATION_EVENT@@@Z @ 0x180164A10 (-_SetStateMachineOperationTileEvent@COperationStatusTile@@AEAAXW4OPERATION_EVENT@@@Z.c)
 *     ?_CreateElementForInterrupt@COperationStatusTile@@AEAAJPEAUIOperationInterrupt@@PEAPEAVElement@DirectUI@@@Z @ 0x18034822C (-_CreateElementForInterrupt@COperationStatusTile@@AEAAJPEAUIOperationInterrupt@@PEAPEAVElement@D.c)
 */

__int64 __fastcall COperationStatusTile::DisplayInterrupt(
        struct DirectUI::Element **this,
        struct IOperationInterrupt *a2)
{
  struct DirectUI::Element **v2; // rdi
  int ElementForInterrupt; // ebx

  v2 = this - 3;
  ElementForInterrupt = COperationStatusTile::_CreateElementForInterrupt(
                          (COperationStatusTile *)(this - 3),
                          a2,
                          this + 42);
  if ( ElementForInterrupt >= 0 )
    COperationStatusTile::_SetStateMachineOperationTileEvent((__int64)v2, 1);
  return (unsigned int)ElementForInterrupt;
}
