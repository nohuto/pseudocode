/*
 * XREFs of sub_1802C6BF0 @ 0x1802C6BF0
 * Callers:
 *     sub_1802BE8F8 @ 0x1802BE8F8 (sub_1802BE8F8.c)
 *     sub_1802C2DB0 @ 0x1802C2DB0 (sub_1802C2DB0.c)
 *     sub_1802C4E7C @ 0x1802C4E7C (sub_1802C4E7C.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall sub_1802C6BF0(__int64 a1)
{
  unsigned __int64 v1; // rdx
  float v2; // xmm0_4
  float v3; // xmm1_4
  float v4; // xmm0_4
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rdx
  unsigned __int64 result; // rax

  v1 = 0LL;
  v2 = (float)*(int *)(a1 + 24);
  v3 = v2 * *(float *)(a1 + 36);
  if ( v3 >= 9.223372e18 )
  {
    v3 = v3 - 9.223372e18;
    if ( v3 < 9.223372e18 )
      v1 = 0x8000000000000000uLL;
  }
  v4 = v2 * *(float *)(a1 + 32);
  v5 = v1 + (unsigned int)(int)v3;
  v6 = 0LL;
  *(_QWORD *)(a1 + 40) = v5;
  if ( v4 >= 9.223372e18 )
  {
    v4 = v4 - 9.223372e18;
    if ( v4 < 9.223372e18 )
      v6 = 0x8000000000000000uLL;
  }
  result = v6 + (unsigned int)(int)v4;
  if ( result < 0x11 )
    result = 0LL;
  *(_QWORD *)(a1 + 48) = result;
  return result;
}
