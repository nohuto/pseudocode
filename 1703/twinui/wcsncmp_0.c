/*
 * XREFs of wcsncmp_0 @ 0x180120E9C
 * Callers:
 *     AslPathClean @ 0x1804DDD00 (AslPathClean.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcsncmp_0(const wchar_t *String1, const wchar_t *String2, size_t MaxCount)
{
  return wcsncmp(String1, String2, MaxCount);
}
