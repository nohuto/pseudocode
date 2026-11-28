/*
 * XREFs of ?UpdateConflictItemState@CConflictDialogDataDecorator@@UEAAJUINDIVIDUAL_CONFLICT_MAPPING_DATA@@W4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x180473C80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?GetGlobalConflictState@CConflictDialogDataDecorator@@UEAAJW4CONFLICT_ITEM_DATA_FLAGS@@PEAW4CONFLICT_CHECKBOX_STATE@@@Z @ 0x1804709E0 (-GetGlobalConflictState@CConflictDialogDataDecorator@@UEAAJW4CONFLICT_ITEM_DATA_FLAGS@@PEAW4CONF.c)
 *     ?Map@CMappingData@@QEBAJKPEAUINDIVIDUAL_CONFLICT_MAPPING_DATA@@@Z @ 0x180470FF0 (-Map@CMappingData@@QEBAJKPEAUINDIVIDUAL_CONFLICT_MAPPING_DATA@@@Z.c)
 *     ?_UpdateInterruptResponseItemsKept@CConflictDialogDataDecorator@@AEAAXW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@AEBUINDIVIDUAL_CONFLICT_MAPPING_DATA@@@Z @ 0x18047726C (-_UpdateInterruptResponseItemsKept@CConflictDialogDataDecorator@@AEAAXW4CONFLICT_ITEM_DATA_FLAGS.c)
 */

__int64 __fastcall CConflictDialogDataDecorator::UpdateConflictItemState(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4)
{
  __int64 result; // rax
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  result = CMappingData::Map(*(CMappingData **)(a1 + 40), a2, (struct INDIVIDUAL_CONFLICT_MAPPING_DATA *)&v8);
  if ( (int)result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 48) + 56LL))(
               *(_QWORD *)(a1 + 48),
               v8,
               a3);
    if ( (int)result >= 0 )
    {
      CConflictDialogDataDecorator::_UpdateInterruptResponseItemsKept(a1, a3, a4, &v8);
      result = CConflictDialogDataDecorator::GetGlobalConflictState(a1 + 8, a3, (int *)&v8);
      if ( (int)result >= 0 )
        return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 56) + 24LL))(
                 *(_QWORD *)(a1 + 56),
                 a3,
                 (unsigned int)v8);
    }
  }
  return result;
}
