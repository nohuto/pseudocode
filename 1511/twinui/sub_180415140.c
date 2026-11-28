/*
 * XREFs of sub_180415140 @ 0x180415140
 * Callers:
 *     sub_180415490 @ 0x180415490 (sub_180415490.c)
 *     sub_18041F160 @ 0x18041F160 (sub_18041F160.c)
 *     sub_180420B64 @ 0x180420B64 (sub_180420B64.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180414D40 @ 0x180414D40 (sub_180414D40.c)
 */

__int64 __fastcall sub_180415140(__int64 a1)
{
  unsigned int v2; // edi

  v2 = sub_180414D40(a1);
  if ( *(_QWORD *)(a1 + 104) )
    sub_180008184((__int64 *)(a1 + 104));
  return v2;
}
