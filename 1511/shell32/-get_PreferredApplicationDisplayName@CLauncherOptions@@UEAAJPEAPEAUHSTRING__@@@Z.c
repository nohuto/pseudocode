/*
 * XREFs of ?get_PreferredApplicationDisplayName@CLauncherOptions@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802A6490
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CLauncherOptions::get_PreferredApplicationDisplayName(HSTRING *this, HSTRING *a2)
{
  return WindowsDuplicateString(this[17], a2);
}
