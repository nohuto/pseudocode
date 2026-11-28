/*
 * XREFs of sub_1805C1BA0 @ 0x1805C1BA0
 * Callers:
 *     sub_1805BD664 @ 0x1805BD664 (sub_1805BD664.c)
 *     sub_1805BD758 @ 0x1805BD758 (sub_1805BD758.c)
 *     sub_1805C8478 @ 0x1805C8478 (sub_1805C8478.c)
 *     sub_1805C879C @ 0x1805C879C (sub_1805C879C.c)
 *     sub_1805C8884 @ 0x1805C8884 (sub_1805C8884.c)
 *     sub_1805C8CE8 @ 0x1805C8CE8 (sub_1805C8CE8.c)
 *     sub_1805C9F88 @ 0x1805C9F88 (sub_1805C9F88.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1805C1BA0(__int64 a1)
{
  int v2; // ecx
  bool result; // al
  int v4; // ecx
  bool v5; // zf

  v2 = *(_DWORD *)(a1 + 12);
  if ( v2 == *(_DWORD *)(a1 + 4) )
    return 0;
  v4 = *(_DWORD *)(a1 + 8) + v2;
  v5 = v4 == *(_DWORD *)(a1 + 4);
  *(_BYTE *)(a1 + 16) = 1;
  result = !v5;
  *(_DWORD *)(a1 + 12) = v4;
  return result;
}
