/*
 * XREFs of ?get_PreferredApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802A64B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CLauncherOptions::get_PreferredApplicationPackageFamilyName(HSTRING *this, HSTRING *a2)
{
  return WindowsDuplicateString(this[15], a2);
}
