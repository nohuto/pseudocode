/*
 * XREFs of sub_18034E900 @ 0x18034E900
 * Callers:
 *     <none>
 * Callees:
 *     sub_18034ECE0 @ 0x18034ECE0 (sub_18034ECE0.c)
 */

__int64 __fastcall sub_18034E900(__int64 a1, int a2, __int64 *a3)
{
  __int128 *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // xmm1_8
  __int64 v9; // rax
  __int128 v10; // [rsp+30h] [rbp-28h] BYREF
  __int64 v11; // [rsp+40h] [rbp-18h]

  if ( a2 != 66 )
    return 2147942487LL;
  v5 = (__int128 *)a3[2];
  v6 = *a3;
  v7 = *((unsigned int *)a3 + 2);
  v10 = *v5;
  v8 = *((_QWORD *)v5 + 2);
  v9 = a3[3];
  v11 = v8;
  return sub_18034ECE0(a1, v6, v7, &v10, v9);
}
