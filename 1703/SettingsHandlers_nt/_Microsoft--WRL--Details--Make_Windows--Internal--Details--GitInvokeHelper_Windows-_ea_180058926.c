/*
 * XREFs of _Microsoft::WRL::Details::Make_Windows::Internal::Details::GitInvokeHelper_Windows::Foundation::Collections::VectorChangedEventHandler_SystemSettings::DataModel::ISettingItem_____ptr64__Windows::Internal::GitPtr_2____::_1_::dtor$0 @ 0x180058926
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18003FF3C (--1-$ComPtr@U-$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Wind.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::Details::GitInvokeHelper_Windows::Foundation::Collections::VectorChangedEventHandler_SystemSettings::DataModel::ISettingItem_____ptr64__Windows::Internal::GitPtr_2____::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  _QWORD *result; // rax

  result = (_QWORD *)(*(_DWORD *)(a2 + 32) & 1);
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>(*(_QWORD **)(a2 + 80));
  }
  return result;
}
