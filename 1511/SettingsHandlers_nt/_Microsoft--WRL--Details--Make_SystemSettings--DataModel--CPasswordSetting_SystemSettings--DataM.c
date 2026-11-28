/*
 * XREFs of _Microsoft::WRL::Details::Make_SystemSettings::DataModel::CPasswordSetting_SystemSettings::DataModel::CSetupFingerprintPassword_SystemSettings::DataModel::CRemoveFingerprintPassword____::_1_::dtor$0 @ 0x1801D07C4
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18004E144 (--1-$ComPtr@U-$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Wind.c)
 */

__int64 __fastcall Microsoft::WRL::Details::Make_SystemSettings::DataModel::CPasswordSetting_SystemSettings::DataModel::CSetupFingerprintPassword_SystemSettings::DataModel::CRemoveFingerprintPassword____::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>(*(__int64 **)(a2 + 96));
  }
  return result;
}
