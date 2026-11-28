/*
 * XREFs of ?UpdateConflictItemsStateFromData@CConflictDialogData@@UEAAJPEBUINDIVIDUAL_CONFLICT_MAPPING_DATA@@KW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x1803E5FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateSingleConflictResponse@@YA?AW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@W41@W4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@H@Z @ 0x1803E6294 (-UpdateSingleConflictResponse@@YA-AW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@W41@W4CONFLICT_ITEM_DA.c)
 */

__int64 __fastcall CConflictDialogData::UpdateConflictItemsStateFromData(
        __int64 a1,
        unsigned int *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5)
{
  unsigned int *v6; // rsi
  unsigned int v8; // ebx
  __int64 v9; // r15
  int updated; // eax
  __int64 v11; // r10
  __int64 v12; // r11

  v6 = a2;
  if ( !a2 || a3 > *(_DWORD *)(a1 + 64) )
    return (unsigned int)-2147024809;
  v8 = *(_BYTE *)(a1 + 44) == 0 ? 0x8000000E : 0;
  if ( !*(_BYTE *)(a1 + 44) )
    return v8;
  if ( ((unsigned __int8)a4 & (unsigned __int8)(a4 - 1) & 3) != 0 || (a4 & 3) == 0 || a5 - 1 > 1 )
    return (unsigned int)-2147024809;
  v8 = 0;
  if ( a3 )
  {
    v9 = a3;
    do
    {
      updated = UpdateSingleConflictResponse(*(unsigned int *)(*(_QWORD *)(a1 + 56) + 4LL * *v6), a4, a5, v6[1]);
      *(_DWORD *)(v11 + 4 * v12) = updated;
      v6 += 2;
      --v9;
    }
    while ( v9 );
  }
  return v8;
}
