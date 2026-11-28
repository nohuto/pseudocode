/*
 * XREFs of sub_180160AB0 @ 0x180160AB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180160AB0(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int128 v3; // xmm1
  __int64 v4; // xmm0_8

  result = a2;
  v3 = xmmword_180759118;
  *(_OWORD *)a2 = xmmword_180759108;
  v4 = qword_180759128;
  *(_OWORD *)(a2 + 16) = v3;
  *(_QWORD *)(a2 + 32) = v4;
  return result;
}
