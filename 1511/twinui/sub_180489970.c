/*
 * XREFs of sub_180489970 @ 0x180489970
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_18048A4D8 @ 0x18048A4D8 (sub_18048A4D8.c)
 *     sub_18048A644 @ 0x18048A644 (sub_18048A644.c)
 */

__int64 __fastcall sub_180489970(__int64 a1, __int64 a2)
{
  int v3; // ebx

  sub_180008134((__int64 *)(a1 + 24), a2);
  v3 = sub_18048A4D8(a1 - 24);
  if ( v3 >= 0 )
    sub_18048A644(a1 - 24);
  return (unsigned int)v3;
}
