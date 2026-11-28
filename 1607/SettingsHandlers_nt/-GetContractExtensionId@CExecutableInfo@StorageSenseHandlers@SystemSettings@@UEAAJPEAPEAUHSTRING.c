/*
 * XREFs of ?GetContractExtensionId@CExecutableInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802C0720
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::StorageSenseHandlers::CExecutableInfo::GetContractExtensionId(
        HSTRING *this,
        HSTRING *a2)
{
  return WindowsDuplicateString(this[14], a2);
}
