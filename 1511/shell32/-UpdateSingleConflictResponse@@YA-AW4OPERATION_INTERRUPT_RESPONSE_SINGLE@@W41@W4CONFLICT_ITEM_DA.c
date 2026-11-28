/*
 * XREFs of ?UpdateSingleConflictResponse@@YA?AW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@W41@W4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@H@Z @ 0x180476894
 * Callers:
 *     ?UpdateConflictItemState@CConflictDialogData@@UEAAJUINDIVIDUAL_CONFLICT_MAPPING_DATA@@W4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x1804763D0 (-UpdateConflictItemState@CConflictDialogData@@UEAAJUINDIVIDUAL_CONFLICT_MAPPING_DATA@@W4CONFLICT.c)
 *     ?UpdateConflictItemsStateFromData@CConflictDialogData@@UEAAJPEBUINDIVIDUAL_CONFLICT_MAPPING_DATA@@KW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x1804765B0 (-UpdateConflictItemsStateFromData@CConflictDialogData@@UEAAJPEBUINDIVIDUAL_CONFLICT_MAPPING_DATA.c)
 *     ?UpdateIndividualResponse@CollectedConflictTelemetry@@QEAAXKW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@H@Z @ 0x180476848 (-UpdateIndividualResponse@CollectedConflictTelemetry@@QEAAXKW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLI.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall UpdateSingleConflictResponse(unsigned int a1, int a2, int a3, int a4)
{
  bool v4; // r8
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx

  v4 = a3 == 2;
  if ( a2 != 1 )
  {
    if ( a1 != 3 )
    {
      if ( a1 == 9 )
      {
LABEL_14:
        if ( a4 )
          v7 = v4;
        else
          v7 = v4 ? 2 : 0;
        return (unsigned int)(v7 + 9);
      }
      if ( a1 != 10 )
      {
        if ( a1 != 11 )
          return a1;
        goto LABEL_14;
      }
    }
    v6 = v4 ? 7 : 0;
    return (unsigned int)(v6 + 3);
  }
  if ( a1 == 3 || a1 == 9 )
  {
    v6 = v4 ? 6 : 0;
    return (unsigned int)(v6 + 3);
  }
  if ( a1 - 10 <= 1 )
  {
    if ( a4 )
      v5 = -v4;
    else
      v5 = v4;
    return (unsigned int)(v5 + 10);
  }
  return a1;
}
