/*
 * XREFs of sub_18034EA10 @ 0x18034EA10
 * Callers:
 *     <none>
 * Callees:
 *     sub_18034E87C @ 0x18034E87C (sub_18034E87C.c)
 */

int __fastcall sub_18034EA10(__int64 a1, __int64 a2, unsigned int a3, __int128 *a4, _QWORD *a5)
{
  __int64 v5; // xmm1_8
  __int128 v6; // xmm0
  __int128 v8; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9; // [rsp+40h] [rbp-18h]

  v5 = *((_QWORD *)a4 + 2);
  v6 = *a4;
  if ( !a5 )
    return -2147024809;
  *a5 = 0LL;
  v8 = v6;
  v9 = v5;
  return sub_18034E87C(a1 - 32, 66, a2, a3, &v8, a5);
}
