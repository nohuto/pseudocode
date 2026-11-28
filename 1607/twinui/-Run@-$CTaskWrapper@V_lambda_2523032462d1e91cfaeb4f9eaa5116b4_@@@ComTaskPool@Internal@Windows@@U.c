/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_2523032462d1e91cfaeb4f9eaa5116b4_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1803136A0
 * Callers:
 *     <none>
 * Callees:
 *     ?EnqueueSuggestionLayoutEvent@CUploadQueueManager@@QEAAJPEBG00W4UI_LAYOUT_ACTION@@PEAUIObjectArray@@@Z @ 0x1803274B0 (-EnqueueSuggestionLayoutEvent@CUploadQueueManager@@QEAAJPEBG00W4UI_LAYOUT_ACTION@@PEAUIObjectArr.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_2523032462d1e91cfaeb4f9eaa5116b4_>::Run(
        _QWORD *a1)
{
  return CUploadQueueManager::EnqueueSuggestionLayoutEvent(*(_QWORD *)(a1[2] + 448LL), a1[3], a1[7], a1[11]);
}
