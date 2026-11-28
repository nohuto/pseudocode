/*
 * XREFs of ?SHPropertyBag_ReadStreamScreenResWithVersionForDpi@@YAJPEAUIPropertyBag@@PEBGKHPEAPEAUIStream@@@Z @ 0x180484324
 * Callers:
 *     SHPropertyBag_ReadStreamScreenResForDpi @ 0x1804843D4 (SHPropertyBag_ReadStreamScreenResForDpi.c)
 * Callees:
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x1800ED970 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?SHGetPerScreenResNameForDpi@@YAJPEAGKKH@Z @ 0x18048422C (-SHGetPerScreenResNameForDpi@@YAJPEAGKKH@Z.c)
 */

HRESULT __fastcall SHPropertyBag_ReadStreamScreenResWithVersionForDpi(
        IPropertyBag *propBag,
        const unsigned __int16 *a2,
        int a3,
        int a4,
        struct IStream **value)
{
  HRESULT result; // eax
  unsigned int v9[2]; // [rsp+30h] [rbp-138h] BYREF
  unsigned __int16 *v10; // [rsp+38h] [rbp-130h] BYREF
  WCHAR propName[128]; // [rsp+40h] [rbp-128h] BYREF

  *value = 0LL;
  result = StringCchCopyExW(propName, 0x80uLL, L"ItemPos", &v10, (unsigned __int64 *)v9, 0);
  if ( result >= 0 )
  {
    result = SHGetPerScreenResNameForDpi(v10, v9[0], a3, a4);
    if ( result >= 0 )
      return PSPropertyBag_ReadStream(propBag, propName, value);
  }
  return result;
}
