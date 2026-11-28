/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2523032462d1e91cfaeb4f9eaa5116b4___::Run @ 0x180214130
 * Callers:
 *     <none>
 * Callees:
 *     ?EnqueueSuggestionLayoutEvent@CUploadQueueManager@@QEAAJPEBG00W4UI_LAYOUT_ACTION@@PEAUIObjectArray@@@Z @ 0x180228334 (-EnqueueSuggestionLayoutEvent@CUploadQueueManager@@QEAAJPEBG00W4UI_LAYOUT_ACTION@@PEAUIObjectArr.c)
 */

HRESULT __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2523032462d1e91cfaeb4f9eaa5116b4___::Run(
        __int64 a1)
{
  UI_LAYOUT_ACTION v2; // [rsp+20h] [rbp-18h]

  return CUploadQueueManager::EnqueueSuggestionLayoutEvent(
           *(CUploadQueueManager **)(*(_QWORD *)(a1 + 16) + 448LL),
           *(const wchar_t **)(a1 + 24),
           *(const wchar_t **)(a1 + 56),
           *(const wchar_t **)(a1 + 88),
           v2,
           *(IObjectArray **)(a1 + 128));
}
