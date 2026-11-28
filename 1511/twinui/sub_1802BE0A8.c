/*
 * XREFs of sub_1802BE0A8 @ 0x1802BE0A8
 * Callers:
 *     sub_1802C6C94 @ 0x1802C6C94 (sub_1802C6C94.c)
 * Callees:
 *     sub_1802BEDF0 @ 0x1802BEDF0 (sub_1802BEDF0.c)
 *     sub_1802C5154 @ 0x1802C5154 (sub_1802C5154.c)
 */

__int64 __fastcall sub_1802BE0A8(__int64 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // xmm0_4
  unsigned int v6; // xmm1_4
  unsigned int v7; // xmm0_4
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v11; // [rsp+20h] [rbp-50h] BYREF
  __int64 v12; // [rsp+28h] [rbp-48h]
  __int64 v13; // [rsp+30h] [rbp-40h]
  __int64 v14; // [rsp+38h] [rbp-38h]
  __int64 v15; // [rsp+48h] [rbp-28h]
  __int64 v16; // [rsp+50h] [rbp-20h]
  int v17; // [rsp+58h] [rbp-18h]
  int v18; // [rsp+5Ch] [rbp-14h]
  __int64 v19; // [rsp+60h] [rbp-10h]
  __int64 v20; // [rsp+68h] [rbp-8h]

  v5 = *((_DWORD *)a1 + 7);
  v6 = *((_DWORD *)a1 + 8);
  v11 = *a1;
  v12 = a1[1];
  v13 = a1[2];
  LODWORD(v14) = *((_DWORD *)a1 + 6);
  v15 = a1[5];
  v16 = a1[6];
  v17 = *((_DWORD *)a1 + 14);
  v18 = *((_DWORD *)a1 + 15);
  v19 = a1[8];
  v20 = a1[9];
  HIDWORD(v14) = v5;
  v7 = *((_DWORD *)a1 + 9);
  a1[1] = 0LL;
  a1[2] = 0LL;
  a1[9] = 0LL;
  a1[8] = 0LL;
  sub_1802BEDF0(a1, a2, a3, a4, v11, v12, v13, v14, __PAIR64__(v7, v6), v15);
  ((void (__fastcall *)(__int64, __int64 *, __int64, __int64))sub_1802BEDF0)(a2, &v11, v8, v9);
  return sub_1802C5154(&v11);
}
