/*
 * XREFs of IsValidLocaleName @ 0x18002A6F0
 * Callers:
 *     <none>
 * Callees:
 *     GetNamedLocaleHashNode @ 0x180019600 (GetNamedLocaleHashNode.c)
 *     NlsCompareInvariantNoCase @ 0x18002A8C8 (NlsCompareInvariantNoCase.c)
 */

BOOL __stdcall IsValidLocaleName(LPCWSTR lpLocaleName)
{
  BOOL v1; // ebx

  v1 = 0;
  if ( !lpLocaleName || !(unsigned int)NlsCompareInvariantNoCase(lpLocaleName, L"!x-sys-default-locale", 85LL) )
    return 0;
  LOBYTE(v1) = GetNamedLocaleHashNode(lpLocaleName, 0) != 0;
  return v1;
}
