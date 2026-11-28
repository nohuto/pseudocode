/*
 * XREFs of sub_1805C0490 @ 0x1805C0490
 * Callers:
 *     sub_180171100 @ 0x180171100 (sub_180171100.c)
 * Callees:
 *     sub_1805C2E20 @ 0x1805C2E20 (sub_1805C2E20.c)
 */

__int64 __fastcall sub_1805C0490(__int64 a1, _DWORD *a2)
{
  int v4; // eax
  int v5; // edi

  v4 = sub_1805C2E20(*(unsigned int *)(a1 + 540), a1 + 108);
  v5 = v4;
  if ( *(_DWORD *)(a1 + 460) != 5 )
  {
    v4 = sub_1805C2E20(*(unsigned int *)(a1 + 540), a1 + 300);
    if ( v5 < v4 )
      v4 = v5;
  }
  *a2 = v4;
  return 0LL;
}
