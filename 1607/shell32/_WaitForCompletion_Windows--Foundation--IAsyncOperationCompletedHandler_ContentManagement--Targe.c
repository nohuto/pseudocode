/*
 * XREFs of _WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_ContentManagement::TargetedContent::TargetedContentCollection_____ptr64__Windows::Foundation::IAsyncOperation_ContentManagement::TargetedContent::TargetedContentCollection_____ptr64____::_2_::FTMEventDelegate::Invoke @ 0x18002F4C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_ContentManagement::TargetedContent::TargetedContentCollection_____ptr64__Windows::Foundation::IAsyncOperation_ContentManagement::TargetedContent::TargetedContentCollection_____ptr64____::_2_::FTMEventDelegate::Invoke(
        __int64 a1,
        __int64 a2,
        int a3)
{
  *(_DWORD *)(a1 + 40) = a3;
  SetEvent(*(HANDLE *)(a1 + 48));
  return 0LL;
}
