/*
 * XREFs of sub_1801EACAC @ 0x1801EACAC
 * Callers:
 *     sub_180319A30 @ 0x180319A30 (sub_180319A30.c)
 *     sub_18033CC14 @ 0x18033CC14 (sub_18033CC14.c)
 *     sub_18033D7F8 @ 0x18033D7F8 (sub_18033D7F8.c)
 *     sub_1803553CC @ 0x1803553CC (sub_1803553CC.c)
 *     sub_180399748 @ 0x180399748 (sub_180399748.c)
 *     sub_180399894 @ 0x180399894 (sub_180399894.c)
 *     sub_1804AE6B0 @ 0x1804AE6B0 (sub_1804AE6B0.c)
 *     sub_1804B2098 @ 0x1804B2098 (sub_1804B2098.c)
 *     sub_1804D5B80 @ 0x1804D5B80 (sub_1804D5B80.c)
 *     sub_1804D9E0C @ 0x1804D9E0C (sub_1804D9E0C.c)
 *     sub_1804DF500 @ 0x1804DF500 (sub_1804DF500.c)
 *     sub_18051E280 @ 0x18051E280 (sub_18051E280.c)
 *     sub_1805A30A0 @ 0x1805A30A0 (sub_1805A30A0.c)
 *     sub_1805D2338 @ 0x1805D2338 (sub_1805D2338.c)
 * Callees:
 *     sub_1801EBE40 @ 0x1801EBE40 (sub_1801EBE40.c)
 */

__int64 __fastcall sub_1801EACAC(__int64 a1, float a2)
{
  int v4; // eax
  int v5; // xmm1_4
  __int64 result; // rax
  _DWORD v7[6]; // [rsp+20h] [rbp-48h] BYREF
  __int64 (__fastcall *v8)(); // [rsp+38h] [rbp-30h]
  __int64 v9; // [rsp+40h] [rbp-28h]

  sub_1801EBE40();
  v4 = *(_DWORD *)(a1 + 20);
  v5 = *(_DWORD *)(a1 + 16);
  v7[5] = -1;
  v7[4] = v4;
  v8 = sub_1801EC070;
  *(float *)&v7[1] = a2;
  v7[2] = 0;
  v7[3] = v5;
  v7[0] = 40;
  v9 = a1;
  result = CreateAction(v7);
  *(_QWORD *)a1 = result;
  return result;
}
