/*
 * XREFs of SHPropertyBag_WriteStreamScreenResForDpi @ 0x1804FEEDC
 * Callers:
 *     ?SaveToPropertyBag@CViewState@@QEAAJPEAVCListViewHost@@PEAUIPropertyBag@@@Z @ 0x18002BDF4 (-SaveToPropertyBag@CViewState@@QEAAJPEAVCListViewHost@@PEAUIPropertyBag@@@Z.c)
 * Callees:
 *     ?AppendScreenResStringForDpi@@YAJPEBGKHPEAGK@Z @ 0x18002C27C (-AppendScreenResStringForDpi@@YAJPEBGKHPEAGK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

HRESULT __fastcall SHPropertyBag_WriteStreamScreenResForDpi(
        IPropertyBag *propBag,
        unsigned __int16 *a2,
        int a3,
        IStream *a4)
{
  HRESULT result; // eax
  WCHAR propName[128]; // [rsp+30h] [rbp-118h] BYREF

  result = AppendScreenResStringForDpi(a2, 1u, a3, propName);
  if ( result >= 0 )
    return PSPropertyBag_WriteStream(propBag, propName, a4);
  return result;
}
