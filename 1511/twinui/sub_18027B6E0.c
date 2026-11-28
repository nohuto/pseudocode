/*
 * XREFs of sub_18027B6E0 @ 0x18027B6E0
 * Callers:
 *     sub_18027BEF8 @ 0x18027BEF8 (sub_18027BEF8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18027B6E0(__int64 a1, __int128 *a2)
{
  __int128 v2; // xmm0
  __int64 result; // rax
  __int64 v4; // xmm1_8

  v2 = *a2;
  result = a1;
  *(_BYTE *)(a1 + 24) = 1;
  v4 = *((_QWORD *)a2 + 2);
  *(_OWORD *)a1 = v2;
  *(_QWORD *)(a1 + 16) = v4;
  return result;
}
