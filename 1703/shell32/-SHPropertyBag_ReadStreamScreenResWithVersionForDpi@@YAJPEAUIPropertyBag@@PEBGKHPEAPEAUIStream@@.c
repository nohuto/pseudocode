/*
 * XREFs of ?SHPropertyBag_ReadStreamScreenResWithVersionForDpi@@YAJPEAUIPropertyBag@@PEBGKHPEAPEAUIStream@@@Z @ 0x180481C20
 * Callers:
 *     SHPropertyBag_ReadStreamScreenResForDpi @ 0x180481CA0 (SHPropertyBag_ReadStreamScreenResForDpi.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?AppendScreenResStringForDpi@@YAJPEBGKHPEAGK@Z @ 0x180481AD0 (-AppendScreenResStringForDpi@@YAJPEBGKHPEAGK@Z.c)
 */

HRESULT __fastcall SHPropertyBag_ReadStreamScreenResWithVersionForDpi(
        IPropertyBag *propBag,
        STRSAFE_PCNZWCH pszSrc,
        unsigned int a3,
        int a4,
        IStream **value)
{
  HRESULT result; // eax
  WCHAR propName[128]; // [rsp+30h] [rbp-118h] BYREF

  *value = 0LL;
  result = AppendScreenResStringForDpi(pszSrc, a3, a4, propName);
  if ( result >= 0 )
    return PSPropertyBag_ReadStream(propBag, propName, value);
  return result;
}
