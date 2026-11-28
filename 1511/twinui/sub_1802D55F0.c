/*
 * XREFs of sub_1802D55F0 @ 0x1802D55F0
 * Callers:
 *     sub_1802D5474 @ 0x1802D5474 (sub_1802D5474.c)
 *     sub_18034CE50 @ 0x18034CE50 (sub_18034CE50.c)
 *     sub_1804AD6E8 @ 0x1804AD6E8 (sub_1804AD6E8.c)
 * Callees:
 *     sub_18034A868 @ 0x18034A868 (sub_18034A868.c)
 */

__int64 __fastcall sub_1802D55F0(__int64 a1, unsigned int a2)
{
  __int64 result; // rax

  *(_DWORD *)a1 = *(_DWORD *)a1 & 0x80000000 | 0x20000000;
  result = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( a2 > 0xFFFFFFF )
    return 2147942487LL;
  if ( a2 > 2 )
    return sub_18034A868();
  return result;
}
