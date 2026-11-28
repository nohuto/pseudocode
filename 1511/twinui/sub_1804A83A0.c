/*
 * XREFs of sub_1804A83A0 @ 0x1804A83A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1804A7A48 @ 0x1804A7A48 (sub_1804A7A48.c)
 */

signed __int32 __fastcall sub_1804A83A0(__int64 a1, LPVOID *a2)
{
  signed __int32 result; // eax
  WCHAR Buffer[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( !a2 )
    return -2147024809;
  *a2 = 0LL;
  if ( LoadStringW((HINSTANCE)&_ImageBase, 0x15C3u, Buffer, 260) )
    return sub_1804A7A48(Buffer, a2);
  result = GetLastError();
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
