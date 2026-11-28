/*
 * XREFs of _WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64____::_2_::FTMEventDelegate::Invoke @ 0x18002EC00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64____::_2_::FTMEventDelegate::Invoke(
        Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFile *> *__formal,
        ABI::Windows::Foundation::AsyncStatus status,
        int a3)
{
  LODWORD(__formal[5].__vftable) = a3;
  SetEvent(__formal[6].__vftable);
  return 0LL;
}
