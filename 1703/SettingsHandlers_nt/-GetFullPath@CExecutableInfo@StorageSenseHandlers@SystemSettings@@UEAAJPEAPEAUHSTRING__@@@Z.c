/*
 * XREFs of ?GetFullPath@CExecutableInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180262CB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::StorageSenseHandlers::CExecutableInfo::GetFullPath(HSTRING *this, HSTRING *a2)
{
  return WindowsDuplicateString(this[12], a2);
}
