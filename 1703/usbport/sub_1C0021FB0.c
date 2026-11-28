/*
 * XREFs of sub_1C0021FB0 @ 0x1C0021FB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 */

__int64 __fastcall sub_1C0021FB0(__int64 a1)
{
  __int64 v1; // rbx

  v1 = a1 - 7168;
  sub_1C0014520(a1 - 7168, *(_DWORD *)(a1 - 7168), 0x4F444648u);
  return (*(_DWORD *)(v1 + 1328) >> 17) & 1;
}
