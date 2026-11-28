/*
 * XREFs of ?_UpdateInterruptResponseItemsKept@CConflictDialogDataDecorator@@AEAAXW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@AEBUINDIVIDUAL_CONFLICT_MAPPING_DATA@@@Z @ 0x18047726C
 * Callers:
 *     ?UpdateConflictItemState@CConflictDialogDataDecorator@@UEAAJUINDIVIDUAL_CONFLICT_MAPPING_DATA@@W4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x180473C80 (-UpdateConflictItemState@CConflictDialogDataDecorator@@UEAAJUINDIVIDUAL_CONFLICT_MAPPING_DATA@@W.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CConflictDialogDataDecorator::_UpdateInterruptResponseItemsKept(
        _DWORD *a1,
        int a2,
        int a3,
        __int64 a4)
{
  int v4; // edx
  __int64 result; // rax
  int v6; // edx

  if ( a2 == 1 )
  {
    v4 = -1;
    result = 0xFFFFFFFFLL;
    if ( a3 == 2 )
      result = 1LL;
    a1[18] += result;
    if ( *(_DWORD *)(a4 + 4) )
    {
      if ( a3 == 2 )
        v4 = 1;
      a1[20] += v4;
    }
  }
  else
  {
    v6 = -1;
    result = 0xFFFFFFFFLL;
    if ( a3 == 2 )
      result = 1LL;
    a1[19] += result;
    if ( *(_DWORD *)(a4 + 4) )
    {
      if ( a3 == 2 )
        v6 = 1;
      a1[21] += v6;
    }
  }
  return result;
}
