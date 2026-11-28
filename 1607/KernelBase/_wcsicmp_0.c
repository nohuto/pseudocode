/*
 * XREFs of _wcsicmp_0 @ 0x18007A02C
 * Callers:
 *     PsmEqualApplication @ 0x1800056B0 (PsmEqualApplication.c)
 *     PsmEqualPackage @ 0x1800B5810 (PsmEqualPackage.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcsicmp_0(const wchar_t *String1, const wchar_t *String2)
{
  return _wcsicmp(String1, String2);
}
