/*
 * XREFs of StrToIntExW_0 @ 0x18016823C
 * Callers:
 *     ?_InitPropVariantFromParsedUI1String@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x180560600 (-_InitPropVariantFromParsedUI1String@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     VariantChangeTypeForRead @ 0x1805609B8 (VariantChangeTypeForRead.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall StrToIntExW_0(PCWSTR pszString, STIF_FLAGS dwFlags, int *piRet)
{
  return StrToIntExW(pszString, dwFlags, piRet);
}
