/*
 * XREFs of sub_180500250 @ 0x180500250
 * Callers:
 *     sub_180500290 @ 0x180500290 (sub_180500290.c)
 *     sub_180502160 @ 0x180502160 (sub_180502160.c)
 *     sub_1805028C4 @ 0x1805028C4 (sub_1805028C4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1805000A0 @ 0x1805000A0 (sub_1805000A0.c)
 */

__int64 __fastcall sub_180500250(__int64 a1)
{
  unsigned int v2; // edi

  v2 = sub_1805000A0(a1);
  if ( *(_QWORD *)(a1 + 104) )
    sub_180008184((__int64 *)(a1 + 104));
  return v2;
}
