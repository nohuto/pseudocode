/*
 * XREFs of sub_1802D55A0 @ 0x1802D55A0
 * Callers:
 *     sub_1802D53E8 @ 0x1802D53E8 (sub_1802D53E8.c)
 *     sub_1803253F0 @ 0x1803253F0 (sub_1803253F0.c)
 *     sub_18032C880 @ 0x18032C880 (sub_18032C880.c)
 *     sub_18032CB80 @ 0x18032CB80 (sub_18032CB80.c)
 *     sub_180349030 @ 0x180349030 (sub_180349030.c)
 *     sub_1803493F8 @ 0x1803493F8 (sub_1803493F8.c)
 *     sub_18034B894 @ 0x18034B894 (sub_18034B894.c)
 *     sub_18034BAB0 @ 0x18034BAB0 (sub_18034BAB0.c)
 *     sub_18034CE50 @ 0x18034CE50 (sub_18034CE50.c)
 *     sub_180395C40 @ 0x180395C40 (sub_180395C40.c)
 *     sub_180396270 @ 0x180396270 (sub_180396270.c)
 *     sub_18039F670 @ 0x18039F670 (sub_18039F670.c)
 *     sub_1804AD6E8 @ 0x1804AD6E8 (sub_1804AD6E8.c)
 *     sub_1805A33A0 @ 0x1805A33A0 (sub_1805A33A0.c)
 * Callees:
 *     sub_18034A868 @ 0x18034A868 (sub_18034A868.c)
 */

__int64 __fastcall sub_1802D55A0(__int64 a1, unsigned int a2, char a3)
{
  __int64 result; // rax

  result = 0LL;
  *(_DWORD *)a1 = *(_DWORD *)a1 & 0x80000000 | ((a3 & 1) << 29);
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( a2 > 0xFFFFFFF )
    return 2147942487LL;
  if ( a2 > 2 )
    return sub_18034A868();
  return result;
}
