/*
 * XREFs of SHPropertyBag_ReadStreamScreenResForDpi @ 0x18002BD8C
 * Callers:
 *     ?LoadFromPropertyBag@CViewState@@QEAAJPEAVCListViewHost@@PEAUIPropertyBag@@@Z @ 0x18002BEE0 (-LoadFromPropertyBag@CViewState@@QEAAJPEAVCListViewHost@@PEAUIPropertyBag@@@Z.c)
 * Callees:
 *     ?SHPropertyBag_ReadStreamScreenResWithVersionForDpi@@YAJPEAUIPropertyBag@@PEBGKHPEAPEAUIStream@@@Z @ 0x18002C190 (-SHPropertyBag_ReadStreamScreenResWithVersionForDpi@@YAJPEAUIPropertyBag@@PEBGKHPEAPEAUIStream@@.c)
 */

__int64 __fastcall SHPropertyBag_ReadStreamScreenResForDpi(
        IPropertyBag *propBag,
        unsigned __int16 *a2,
        int a3,
        IStream **value)
{
  __int64 result; // rax

  result = SHPropertyBag_ReadStreamScreenResWithVersionForDpi(propBag, a2, 1u, a3, value);
  if ( (int)result < 0 )
    return SHPropertyBag_ReadStreamScreenResWithVersionForDpi(propBag, a2, 0, a3, value);
  return result;
}
