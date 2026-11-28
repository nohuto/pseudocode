/*
 * XREFs of ?get_TargetApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802A6510
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CLauncherOptions::get_TargetApplicationPackageFamilyName(HSTRING *this, HSTRING *a2)
{
  return WindowsDuplicateString(this[14], a2);
}
