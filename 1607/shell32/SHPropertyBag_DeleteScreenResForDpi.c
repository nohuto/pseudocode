/*
 * XREFs of SHPropertyBag_DeleteScreenResForDpi @ 0x18002C218
 * Callers:
 *     ?SaveToPropertyBag@CViewState@@QEAAJPEAVCListViewHost@@PEAUIPropertyBag@@@Z @ 0x18002BDF4 (-SaveToPropertyBag@CViewState@@QEAAJPEAVCListViewHost@@PEAUIPropertyBag@@@Z.c)
 * Callees:
 *     ?AppendScreenResStringForDpi@@YAJPEBGKHPEAGK@Z @ 0x18002C27C (-AppendScreenResStringForDpi@@YAJPEBGKHPEAGK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

HRESULT __fastcall SHPropertyBag_DeleteScreenResForDpi(IPropertyBag *propBag, unsigned __int16 *a2, int a3)
{
  HRESULT result; // eax
  unsigned int v5; // [rsp+20h] [rbp-128h]
  WCHAR propName[128]; // [rsp+30h] [rbp-118h] BYREF

  result = AppendScreenResStringForDpi(a2, 1u, a3, propName, v5);
  if ( result >= 0 )
    return PSPropertyBag_Delete(propBag, propName);
  return result;
}
