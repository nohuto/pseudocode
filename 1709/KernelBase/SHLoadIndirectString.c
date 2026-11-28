/*
 * XREFs of SHLoadIndirectString @ 0x180077930
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall SHLoadIndirectString(PCWSTR pszSource, PWSTR pszOutBuf, UINT cchOutBuf, void **ppvReserved)
{
  return SHLoadIndirectStringInternal((unsigned __int16 *)pszSource, pszOutBuf, cchOutBuf, 0LL);
}
