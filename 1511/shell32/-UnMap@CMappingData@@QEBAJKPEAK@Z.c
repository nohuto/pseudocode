/*
 * XREFs of ?UnMap@CMappingData@@QEBAJKPEAK@Z @ 0x180476280
 * Callers:
 *     ?SetConflictData@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@2@Z @ 0x18047490C (-SetConflictData@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KPEBUINDIVIDUAL_C.c)
 *     ?SetConflictItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x180474E54 (-SetConflictItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFLICT_.c)
 *     ?SetConflictItemThumbnail@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFLICT_ITEM_DATA_FLAGS@@PEAVValue@DirectUI@@@Z @ 0x1804751A4 (-SetConflictItemThumbnail@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFL.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMappingData::UnMap(CMappingData *this, unsigned int a2, unsigned int *a3)
{
  unsigned int v3; // r9d
  unsigned int v5; // edx

  v3 = 0;
  *a3 = 0;
  if ( a2 >= *((_DWORD *)this + 2) )
    return 2147942487LL;
  v5 = *(_DWORD *)(*((_QWORD *)this + 3) + 4LL * a2);
  if ( v5 == -1 )
    return 1;
  else
    *a3 = v5;
  return v3;
}
