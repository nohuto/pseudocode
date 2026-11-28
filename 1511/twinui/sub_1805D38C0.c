/*
 * XREFs of sub_1805D38C0 @ 0x1805D38C0
 * Callers:
 *     sub_1805D41F8 @ 0x1805D41F8 (sub_1805D41F8.c)
 * Callees:
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1805D38C0(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  unsigned __int64 v6; // r9
  __int64 v7; // [rsp+20h] [rbp-228h]
  WCHAR Buffer[256]; // [rsp+30h] [rbp-218h] BYREF

  *a2 = 0LL;
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x2535u, Buffer, 255) - 1) > 0xFE )
    return 2147942522LL;
  v6 = -1LL;
  do
    ++v6;
  while ( Buffer[v6] );
  return sub_1800B2050(v4, v3, Buffer, v6, v7, a2);
}
