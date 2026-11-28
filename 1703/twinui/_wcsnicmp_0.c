/*
 * XREFs of _wcsnicmp_0 @ 0x180120DF6
 * Callers:
 *     AslEnvVarQuery @ 0x18003BA04 (AslEnvVarQuery.c)
 *     AslpEnvResolveVars @ 0x18003BB70 (AslpEnvResolveVars.c)
 *     PiiFilterExecute @ 0x1804DDAF0 (PiiFilterExecute.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcsnicmp_0(const wchar_t *String1, const wchar_t *String2, size_t MaxCount)
{
  return _wcsnicmp(String1, String2, MaxCount);
}
