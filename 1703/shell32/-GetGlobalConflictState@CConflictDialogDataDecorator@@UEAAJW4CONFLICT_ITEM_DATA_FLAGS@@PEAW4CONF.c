/*
 * XREFs of ?GetGlobalConflictState@CConflictDialogDataDecorator@@UEAAJW4CONFLICT_ITEM_DATA_FLAGS@@PEAW4CONFLICT_CHECKBOX_STATE@@@Z @ 0x1803E2DA0
 * Callers:
 *     ?UpdateConflictItemState@CConflictDialogDataDecorator@@UEAAJUINDIVIDUAL_CONFLICT_MAPPING_DATA@@W4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x1803E5F20 (-UpdateConflictItemState@CConflictDialogDataDecorator@@UEAAJUINDIVIDUAL_CONFLICT_MAPPING_DATA@@W.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CConflictDialogDataDecorator::GetGlobalConflictState(__int64 a1, int a2, int *a3)
{
  int v3; // edx
  __int64 v4; // rax
  int v5; // ecx

  if ( a2 == 1 )
    v3 = *(_DWORD *)(a1 + 64);
  else
    v3 = *(_DWORD *)(a1 + 68);
  v4 = *(_QWORD *)(a1 + 32);
  v5 = 3;
  if ( v3 == *(_DWORD *)(v4 + 32) )
  {
    v5 = 2;
  }
  else if ( !v3 )
  {
    v5 = 1;
  }
  *a3 = v5;
  return 0LL;
}
