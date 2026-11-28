/*
 * XREFs of ?GetDisplayText@CDrawPercentFull@@UEAAJPEAPEAG@Z @ 0x180292E50
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

HRESULT __fastcall CDrawPercentFull::GetDisplayText(CDrawPercentFull *this, unsigned __int16 **a2)
{
  PROPDESC_FORMAT_FLAGS v2; // r8d
  PROPVARIANT propvar; // [rsp+20h] [rbp-28h] BYREF

  v2 = *((_DWORD *)this + 8);
  memset(&propvar.decVal.scale, 0, 22);
  propvar.vt = 19;
  propvar.lVal = *((_DWORD *)this + 14);
  return PSFormatForDisplayAlloc((const PROPERTYKEY *const)((char *)this + 12), &propvar, v2, a2);
}
