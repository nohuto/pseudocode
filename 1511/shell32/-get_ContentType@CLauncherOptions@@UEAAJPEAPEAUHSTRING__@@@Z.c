/*
 * XREFs of ?get_ContentType@CLauncherOptions@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802A63B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CLauncherOptions::get_ContentType(HSTRING *this, HSTRING *a2)
{
  return WindowsDuplicateString(this[18], a2);
}
