/*
 * XREFs of _wcstoui64_0 @ 0x18008B3FC
 * Callers:
 *     ?FapWStringToFlightId@@YAJPEBGAEA_K@Z @ 0x180101028 (-FapWStringToFlightId@@YAJPEBGAEA_K@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned __int64 __cdecl wcstoui64_0(const wchar_t *String, wchar_t **EndPtr, int Radix)
{
  return _wcstoui64(String, EndPtr, Radix);
}
