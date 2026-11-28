/*
 * XREFs of ?GetName@CExecutableInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802642B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::StorageSenseHandlers::CExecutableInfo::GetName(HSTRING *this, HSTRING *a2)
{
  return WindowsDuplicateString(this[11], a2);
}
