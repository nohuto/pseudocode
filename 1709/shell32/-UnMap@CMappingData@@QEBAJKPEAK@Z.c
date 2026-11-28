/*
 * XREFs of ?UnMap@CMappingData@@QEBAJKPEAK@Z @ 0x1803E9368
 * Callers:
 *     ?SetConflictData@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@2@Z @ 0x1803E7AEC (-SetConflictData@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KPEBUINDIVIDUAL_C.c)
 *     ?SetConflictItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x1803E801C (-SetConflictItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFLICT_.c)
 *     ?SetConflictItemThumbnail@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFLICT_ITEM_DATA_FLAGS@@PEAVValue@DirectUI@@@Z @ 0x1803E8358 (-SetConflictItemThumbnail@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFL.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMappingData::UnMap(CMappingData *this, unsigned int a2, unsigned int *a3)
{
  unsigned int v3; // r9d
  unsigned int v6; // r8d
  unsigned int v7; // ecx

  v3 = 0;
  *a3 = 0;
  if ( a2 >= *((_DWORD *)this + 2) )
    return 2147942487LL;
  v6 = *(_DWORD *)(*((_QWORD *)this + 3) + 4LL * a2);
  v7 = *a3;
  if ( v6 != -1 )
    v7 = v6;
  *a3 = v7;
  LOBYTE(v3) = v6 == -1;
  return v3;
}
