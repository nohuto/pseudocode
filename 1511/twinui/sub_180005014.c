/*
 * XREFs of sub_180005014 @ 0x180005014
 * Callers:
 *     sub_180005D80 @ 0x180005D80 (sub_180005D80.c)
 *     sub_180013F58 @ 0x180013F58 (sub_180013F58.c)
 *     sub_180014838 @ 0x180014838 (sub_180014838.c)
 *     sub_18001D0FC @ 0x18001D0FC (sub_18001D0FC.c)
 *     sub_180024440 @ 0x180024440 (sub_180024440.c)
 *     sub_180027550 @ 0x180027550 (sub_180027550.c)
 *     sub_180038D80 @ 0x180038D80 (sub_180038D80.c)
 *     sub_18003A170 @ 0x18003A170 (sub_18003A170.c)
 *     sub_180059ECC @ 0x180059ECC (sub_180059ECC.c)
 *     sub_18007C720 @ 0x18007C720 (sub_18007C720.c)
 *     sub_1800BD310 @ 0x1800BD310 (sub_1800BD310.c)
 *     sub_1800C1600 @ 0x1800C1600 (sub_1800C1600.c)
 *     sub_1800C1758 @ 0x1800C1758 (sub_1800C1758.c)
 *     sub_1800F6F70 @ 0x1800F6F70 (sub_1800F6F70.c)
 *     sub_180104594 @ 0x180104594 (sub_180104594.c)
 *     sub_18010ECB0 @ 0x18010ECB0 (sub_18010ECB0.c)
 *     sub_180111A80 @ 0x180111A80 (sub_180111A80.c)
 *     sub_18011FEE0 @ 0x18011FEE0 (sub_18011FEE0.c)
 *     sub_18012A9F0 @ 0x18012A9F0 (sub_18012A9F0.c)
 *     sub_180141804 @ 0x180141804 (sub_180141804.c)
 *     sub_180146ED8 @ 0x180146ED8 (sub_180146ED8.c)
 *     sub_1803E6A1C @ 0x1803E6A1C (sub_1803E6A1C.c)
 *     sub_1803E6B20 @ 0x1803E6B20 (sub_1803E6B20.c)
 *     sub_180574250 @ 0x180574250 (sub_180574250.c)
 *     sub_18057554C @ 0x18057554C (sub_18057554C.c)
 *     sub_180599DBC @ 0x180599DBC (sub_180599DBC.c)
 * Callees:
 *     sub_18011FF84 @ 0x18011FF84 (sub_18011FF84.c)
 */

__int64 __fastcall sub_180005014(_QWORD *a1, unsigned __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // rbx
  int v5; // r8d
  unsigned __int64 v6; // r10
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rax
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = a3;
  v3 = 4294967294LL;
  v5 = -2147024774;
  if ( a2 <= 0xFFFFFFFE )
  {
    v6 = a1[3];
    v5 = 0;
    if ( a2 > v6 )
    {
      v7 = 2 * v6;
      if ( !is_mul_ok(v6, 2uLL) )
        return (unsigned int)-2147024362;
      if ( v6 > 0x1000 )
        v7 = v6 + 4096;
      v8 = v7;
      if ( a2 > v7 )
        v8 = a2;
      if ( v8 <= 0xFFFFFFFE )
      {
        v3 = v7;
        if ( a2 > v7 )
          v3 = a2;
      }
      v10 = 0LL;
      if ( is_mul_ok(v3, 8uLL) )
      {
        v5 = sub_18011FF84(&v10, (v3 * (unsigned __int128)8uLL) >> 64, *a1, 8 * v3, &v10);
        if ( v5 >= 0 )
        {
          *a1 = v10;
          a1[3] = v3;
        }
      }
      else
      {
        return (unsigned int)-2147024362;
      }
    }
  }
  return (unsigned int)v5;
}
