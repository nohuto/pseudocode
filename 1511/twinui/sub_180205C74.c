/*
 * XREFs of sub_180205C74 @ 0x180205C74
 * Callers:
 *     sub_180206854 @ 0x180206854 (sub_180206854.c)
 *     sub_180567DD0 @ 0x180567DD0 (sub_180567DD0.c)
 * Callees:
 *     sub_18056D3E0 @ 0x18056D3E0 (sub_18056D3E0.c)
 */

_BOOL8 __fastcall sub_180205C74(__int64 *a1, unsigned int a2)
{
  __int64 v3; // rax

  v3 = sub_18056D3E0(a2);
  *a1 = v3;
  return v3 != 0;
}
