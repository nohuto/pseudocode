/*
 * XREFs of sub_18033D690 @ 0x18033D690
 * Callers:
 *     sub_18033B438 @ 0x18033B438 (sub_18033B438.c)
 * Callees:
 *     sub_18033DA44 @ 0x18033DA44 (sub_18033DA44.c)
 */

__int64 __fastcall sub_18033D690(__int64 a1, __int64 a2)
{
  __int128 v2; // xmm1
  __int128 v3; // xmm0
  __int64 result; // rax
  _OWORD v5[3]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v6; // [rsp+60h] [rbp-18h]
  __int64 v7; // [rsp+68h] [rbp-10h]

  v7 = *(_QWORD *)(a1 + 144);
  *(_QWORD *)(a1 + 144) = v7 + 1;
  v2 = *(_OWORD *)(a2 + 16);
  v5[0] = *(_OWORD *)a2;
  v3 = *(_OWORD *)(a2 + 32);
  v5[1] = v2;
  *(_QWORD *)&v2 = *(_QWORD *)(a2 + 48);
  v5[2] = v3;
  v6 = v2;
  result = sub_18033DA44(a1 + 16, a2, a2, v5);
  if ( (_DWORD)result == -2147024809 )
    return 0LL;
  return result;
}
