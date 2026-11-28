/*
 * XREFs of SHLoadIndirectString_0 @ 0x18001C092
 * Callers:
 *     ?GetTextWithBrandName@CCloudRampBrandServices@@SAJPEBGPEAPEAG@Z @ 0x180268284 (-GetTextWithBrandName@CCloudRampBrandServices@@SAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHLoadIndirectString_0(PCWSTR pszSource, PWSTR pszOutBuf, UINT cchOutBuf, void **ppvReserved)
{
  return SHLoadIndirectString(pszSource, pszOutBuf, cchOutBuf, ppvReserved);
}
