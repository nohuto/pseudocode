/*
 * XREFs of ?UpdateCombinedResponse@CollectedConflictTelemetry@@QEAAXW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x1803E93A0
 * Callers:
 *     ?_OnGlobalCheckboxClicked@IndividualConflictsDialogHWNDElement@@AEAAJPEAVCheckboxElement@@@Z @ 0x1803EB3EC (-_OnGlobalCheckboxClicked@IndividualConflictsDialogHWNDElement@@AEAAJPEAVCheckboxElement@@@Z.c)
 * Callees:
 *     ?UpdateIndividualResponse@CollectedConflictTelemetry@@QEAAXKW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@H@Z @ 0x1803E98DC (-UpdateIndividualResponse@CollectedConflictTelemetry@@QEAAXKW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLI.c)
 */

__int64 __fastcall CollectedConflictTelemetry::UpdateCombinedResponse(__int64 a1, unsigned int a2, unsigned int a3)
{
  unsigned int i; // ebx
  __int64 result; // rax

  for ( i = 0; i < *(_DWORD *)(a1 + 8); ++i )
    result = CollectedConflictTelemetry::UpdateIndividualResponse(a1, i, a2, a3, 0);
  return result;
}
