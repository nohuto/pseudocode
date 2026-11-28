/*
 * XREFs of sub_180278578 @ 0x180278578
 * Callers:
 *     sub_18027A77C @ 0x18027A77C (sub_18027A77C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180278578(__int64 a1, float a2)
{
  float v2; // xmm0_4
  __int64 result; // rax

  v2 = 0.0;
  if ( a2 > 0.0 )
    v2 = -1.0 / a2;
  *(float *)(a1 + 44) = v2;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_DWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 28) = 0LL;
  *(_DWORD *)(a1 + 36) = 0;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_DWORD *)(a1 + 56) = 0;
  result = a1;
  *(_QWORD *)a1 = 1065353216LL;
  *(_QWORD *)(a1 + 20) = 1065353216LL;
  *(_DWORD *)(a1 + 40) = 1065353216;
  *(_DWORD *)(a1 + 60) = 1065353216;
  return result;
}
