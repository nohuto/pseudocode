/*
 * XREFs of sub_180415100 @ 0x180415100
 * Callers:
 *     sub_1804153A0 @ 0x1804153A0 (sub_1804153A0.c)
 *     sub_18041F0E0 @ 0x18041F0E0 (sub_18041F0E0.c)
 *     sub_180420AF4 @ 0x180420AF4 (sub_180420AF4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180414BA0 @ 0x180414BA0 (sub_180414BA0.c)
 */

__int64 __fastcall sub_180415100(__int64 a1)
{
  unsigned int v2; // edi

  v2 = sub_180414BA0(a1);
  if ( *(_QWORD *)(a1 + 104) )
    sub_180008184((__int64 *)(a1 + 104));
  return v2;
}
