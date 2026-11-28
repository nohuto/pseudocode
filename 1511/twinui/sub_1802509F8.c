/*
 * XREFs of sub_1802509F8 @ 0x1802509F8
 * Callers:
 *     sub_18024D8A0 @ 0x18024D8A0 (sub_18024D8A0.c)
 *     sub_180250818 @ 0x180250818 (sub_180250818.c)
 *     sub_18025155C @ 0x18025155C (sub_18025155C.c)
 * Callees:
 *     sub_1800C5F30 @ 0x1800C5F30 (sub_1800C5F30.c)
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     sub_180141DD8 @ 0x180141DD8 (sub_180141DD8.c)
 *     sub_180250D58 @ 0x180250D58 (sub_180250D58.c)
 */

__int64 __fastcall sub_1802509F8(__int64 a1, _QWORD *a2)
{
  int v4; // ebx
  RTL_SRWLOCK *v6; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = sub_180250D58();
  if ( v4 >= 0 )
  {
    sub_1800D4648((RTL_SRWLOCK *)(a1 + 32), &v6);
    v4 = sub_1800C5F30((__int64 *)(a1 + 56), a2);
    sub_180141DD8(&v6);
  }
  return (unsigned int)v4;
}
