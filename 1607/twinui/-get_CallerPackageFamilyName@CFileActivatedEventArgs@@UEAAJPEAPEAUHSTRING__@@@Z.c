/*
 * XREFs of ?get_CallerPackageFamilyName@CFileActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180585330
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileActivatedEventArgs::get_CallerPackageFamilyName(HSTRING *this, HSTRING *a2)
{
  return WindowsDuplicateString(this[49], a2);
}
