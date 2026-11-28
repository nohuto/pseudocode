/*
 * XREFs of ?Load@CPropertyThumbnailHandler@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x180387720
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

int __fastcall CPropertyThumbnailHandler::Load(
        CPropertyThumbnailHandler *this,
        struct IPropertyBag *a2,
        struct IErrorLog *a3)
{
  int result; // eax
  WCHAR value[264]; // [rsp+20h] [rbp-228h] BYREF

  result = PSPropertyBag_ReadStr(a2, L"propname", value, 260);
  if ( result >= 0 )
    return PSGetPropertyKeyFromName(value, (PROPERTYKEY *)((char *)this + 64));
  return result;
}
