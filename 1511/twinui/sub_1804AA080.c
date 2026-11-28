/*
 * XREFs of sub_1804AA080 @ 0x1804AA080
 * Callers:
 *     sub_1804A9CC0 @ 0x1804A9CC0 (sub_1804A9CC0.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

HRESULT __fastcall sub_1804AA080(__int64 a1, LPWSTR *a2)
{
  HRESULT result; // eax
  LPWSTR ppwsz; // [rsp+20h] [rbp-238h] BYREF
  WCHAR Buffer[264]; // [rsp+30h] [rbp-228h] BYREF

  *a2 = 0LL;
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x295Fu, Buffer, 260) - 1) > 0x103 )
    return -2147024774;
  result = SHStrDupW(Buffer, &ppwsz);
  if ( result >= 0 )
    *a2 = ppwsz;
  return result;
}
