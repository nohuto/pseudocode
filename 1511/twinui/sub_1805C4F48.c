/*
 * XREFs of sub_1805C4F48 @ 0x1805C4F48
 * Callers:
 *     sub_1805C2F60 @ 0x1805C2F60 (sub_1805C2F60.c)
 *     sub_1805C3030 @ 0x1805C3030 (sub_1805C3030.c)
 * Callees:
 *     sub_1805C4E40 @ 0x1805C4E40 (sub_1805C4E40.c)
 *     sub_1805C5544 @ 0x1805C5544 (sub_1805C5544.c)
 */

__int64 __fastcall sub_1805C4F48(__int64 a1, __int64 a2)
{
  sub_1805C4E40(a1, a2);
  *(_DWORD *)(a1 + 160) = 3;
  *(_BYTE *)(a1 + 120) = 1;
  sub_1805C5544(a1);
  return a1;
}
