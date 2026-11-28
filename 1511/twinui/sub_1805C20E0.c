/*
 * XREFs of sub_1805C20E0 @ 0x1805C20E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805C59C8 @ 0x1805C59C8 (sub_1805C59C8.c)
 */

__int64 __fastcall sub_1805C20E0(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 108) = a2;
  sub_1805C59C8();
  return sub_1805C2D64(a1);
}
