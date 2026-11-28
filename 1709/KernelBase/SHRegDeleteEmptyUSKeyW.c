/*
 * XREFs of SHRegDeleteEmptyUSKeyW @ 0x1800B42D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LSTATUS __stdcall SHRegDeleteEmptyUSKeyW(HUSKEY hUSKey, LPCWSTR pwzSubKey, SHREGDEL_FLAGS delRegFlags)
{
  return _PrivDeleteUSKeyOrValueW((HKEY *)hUSKey, pwzSubKey, delRegFlags, 1);
}
