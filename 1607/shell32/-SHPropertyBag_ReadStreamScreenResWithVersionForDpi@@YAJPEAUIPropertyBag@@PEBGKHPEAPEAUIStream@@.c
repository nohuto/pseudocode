/*
 * XREFs of ?SHPropertyBag_ReadStreamScreenResWithVersionForDpi@@YAJPEAUIPropertyBag@@PEBGKHPEAPEAUIStream@@@Z @ 0x18002C190
 * Callers:
 *     SHPropertyBag_ReadStreamScreenResForDpi @ 0x18002BD8C (SHPropertyBag_ReadStreamScreenResForDpi.c)
 * Callees:
 *     ?AppendScreenResStringForDpi@@YAJPEBGKHPEAGK@Z @ 0x18002C27C (-AppendScreenResStringForDpi@@YAJPEBGKHPEAGK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

HRESULT __fastcall SHPropertyBag_ReadStreamScreenResWithVersionForDpi(
        IPropertyBag *propBag,
        const unsigned __int16 *a2,
        unsigned int a3,
        int a4,
        IStream **value)
{
  HRESULT result; // eax
  unsigned int v7; // [rsp+20h] [rbp-128h]
  WCHAR propName[128]; // [rsp+30h] [rbp-118h] BYREF

  *value = 0LL;
  result = AppendScreenResStringForDpi(a2, a3, a4, propName, v7);
  if ( result >= 0 )
    return PSPropertyBag_ReadStream(propBag, propName, value);
  return result;
}
