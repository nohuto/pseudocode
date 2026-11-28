/*
 * XREFs of _wcsicmp_0 @ 0x180086756
 * Callers:
 *     PsmEqualApplication @ 0x180005650 (PsmEqualApplication.c)
 *     PsmEqualPackage @ 0x1800C77E0 (PsmEqualPackage.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcsicmp_0(const wchar_t *String1, const wchar_t *String2)
{
  return _wcsicmp(String1, String2);
}
