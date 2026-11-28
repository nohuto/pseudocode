/*
 * XREFs of _wcsicmp @ 0x1800069C2
 * Callers:
 *     StringEndsWith @ 0x180152040 (StringEndsWith.c)
 *     StringEquals @ 0x1801520BC (StringEquals.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcsicmp(const wchar_t *String1, const wchar_t *String2)
{
  return _o__wcsicmp(String1, String2);
}
