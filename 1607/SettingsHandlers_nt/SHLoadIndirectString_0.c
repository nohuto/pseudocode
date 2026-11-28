/*
 * XREFs of SHLoadIndirectString_0 @ 0x180019D58
 * Callers:
 *     ?GetTextWithBrandName@CCloudRampBrandServices@@SAJPEBGPEAPEAG@Z @ 0x1802C882C (-GetTextWithBrandName@CCloudRampBrandServices@@SAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHLoadIndirectString_0(PCWSTR pszSource, PWSTR pszOutBuf, UINT cchOutBuf, void **ppvReserved)
{
  return SHLoadIndirectString(pszSource, pszOutBuf, cchOutBuf, ppvReserved);
}
