/*
 * XREFs of sub_1800AC400 @ 0x1800AC400
 * Callers:
 *     sub_1800A0E00 @ 0x1800A0E00 (sub_1800A0E00.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800AC400(__int64 a1, __int64 a2)
{
  return sub_1800ABDC8(a1 - 96, a2, *(_BYTE *)(a1 + 782) == 0 ? 2 : 0);
}
