/*
 * XREFs of sub_1C00220C0 @ 0x1C00220C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 */

__int64 __fastcall sub_1C00220C0(__int64 a1)
{
  __int64 v1; // rbx
  __int64 result; // rax

  v1 = a1 - 7168;
  sub_1C0014520(a1 - 7168, *(_DWORD *)(a1 - 7168), 0x4F444648u);
  result = (unsigned __int8)byte_1C004A470;
  if ( (*(_DWORD *)(v1 + 1328) & 0x40000) != 0 )
    return 1LL;
  return result;
}
