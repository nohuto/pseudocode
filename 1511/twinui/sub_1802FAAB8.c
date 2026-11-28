/*
 * XREFs of sub_1802FAAB8 @ 0x1802FAAB8
 * Callers:
 *     sub_1802FAE88 @ 0x1802FAE88 (sub_1802FAE88.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1802FAB44 @ 0x1802FAB44 (sub_1802FAB44.c)
 */

__int64 __fastcall sub_1802FAAB8(wchar_t *Source, unsigned int a2)
{
  __int64 v2; // rbx
  wchar_t Destination[264]; // [rsp+20h] [rbp-228h] BYREF

  v2 = -1LL;
  wcsncpy_s(Destination, 0x104uLL, Source, 0xFFFFFFFFFFFFFFFFuLL);
  do
    ++v2;
  while ( Destination[v2] );
  CharLowerBuffW((LPWSTR)Destination, v2);
  return sub_1802FAB44(Destination, a2);
}
