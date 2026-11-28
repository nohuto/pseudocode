/*
 * XREFs of SHPropertyBag_ReadStreamScreenResForDpi @ 0x180481CA0
 * Callers:
 *     ?LoadFromPropertyBag@CViewState@@QEAAJPEAVCListViewHost@@PEAUIPropertyBag@@@Z @ 0x180413900 (-LoadFromPropertyBag@CViewState@@QEAAJPEAVCListViewHost@@PEAUIPropertyBag@@@Z.c)
 * Callees:
 *     ?SHPropertyBag_ReadStreamScreenResWithVersionForDpi@@YAJPEAUIPropertyBag@@PEBGKHPEAPEAUIStream@@@Z @ 0x180481C20 (-SHPropertyBag_ReadStreamScreenResWithVersionForDpi@@YAJPEAUIPropertyBag@@PEBGKHPEAPEAUIStream@@.c)
 */

int __fastcall SHPropertyBag_ReadStreamScreenResForDpi(
        IPropertyBag *propBag,
        STRSAFE_PCNZWCH pszSrc,
        int a3,
        IStream **value)
{
  int result; // eax

  result = SHPropertyBag_ReadStreamScreenResWithVersionForDpi(propBag, pszSrc, 1u, a3, value);
  if ( result < 0 )
    return SHPropertyBag_ReadStreamScreenResWithVersionForDpi(propBag, pszSrc, 0, a3, value);
  return result;
}
