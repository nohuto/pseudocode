/*
 * XREFs of sub_180354A90 @ 0x180354A90
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004C550 @ 0x18004C550 (sub_18004C550.c)
 *     sub_180355CE8 @ 0x180355CE8 (sub_180355CE8.c)
 */

void __fastcall sub_180354A90(__int64 a1)
{
  __int64 v1; // r10
  __int64 v2; // r10
  _QWORD *v3; // r11

  v1 = *(_QWORD *)(a1 + 16);
  if ( !*(_BYTE *)(v1 + 261) )
  {
    if ( (*(_BYTE *)(v1 + 261) = 1, sub_18004C550((_WORD **)(v1 + 304))) && sub_18004C550((_WORD **)(v2 + 328))
      || sub_18004C550((_WORD **)(v2 + 352)) )
    {
      sub_180355CE8(v2, *v3, *(_QWORD *)(v2 + 328), *(_QWORD *)(v2 + 352));
    }
  }
}
