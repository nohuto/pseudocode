/*
 * XREFs of _wcsicmp_0 @ 0x180079DFC
 * Callers:
 *     PsmEqualApplication @ 0x180042DF0 (PsmEqualApplication.c)
 *     PsmEqualPackage @ 0x1800B6C50 (PsmEqualPackage.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcsicmp_0(const wchar_t *String1, const wchar_t *String2)
{
  return _wcsicmp(String1, String2);
}
