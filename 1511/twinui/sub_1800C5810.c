/*
 * XREFs of sub_1800C5810 @ 0x1800C5810
 * Callers:
 *     sub_1800FB414 @ 0x1800FB414 (sub_1800FB414.c)
 *     sub_180286870 @ 0x180286870 (sub_180286870.c)
 *     sub_1802BB7D0 @ 0x1802BB7D0 (sub_1802BB7D0.c)
 *     sub_1803D1CD8 @ 0x1803D1CD8 (sub_1803D1CD8.c)
 *     sub_1803ED720 @ 0x1803ED720 (sub_1803ED720.c)
 *     sub_1805381A0 @ 0x1805381A0 (sub_1805381A0.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C5D08 @ 0x1800C5D08 (sub_1800C5D08.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800C5810(__int64 a1, HMODULE a2)
{
  int v3; // ebx
  __int64 v5[3]; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v6[4]; // [rsp+48h] [rbp-20h] BYREF

  v5[2] = -2LL;
  memset(v6, 0, 24);
  v3 = -2147467259;
  if ( (unsigned __int8)sub_1800C6650(a2, (__int64)v5) )
    v3 = sub_1800C58B0(v6, v5[1], LOWORD(v5[0]));
  if ( v3 >= 0 )
    v3 = sub_1800C5D08(a1);
  sub_1800C57DC((__int64)v6);
  return (unsigned int)v3;
}
