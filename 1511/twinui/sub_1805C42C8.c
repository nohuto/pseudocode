/*
 * XREFs of sub_1805C42C8 @ 0x1805C42C8
 * Callers:
 *     sub_1805C4D98 @ 0x1805C4D98 (sub_1805C4D98.c)
 * Callees:
 *     sub_1805C3778 @ 0x1805C3778 (sub_1805C3778.c)
 */

__int64 __fastcall sub_1805C42C8(__int64 a1)
{
  unsigned int v2; // ebx

  v2 = -2147467259;
  if ( sub_1805C3778((_QWORD *)(a1 + 72)) && sub_1805C3778((_QWORD *)(a1 + 80)) )
    return 0;
  return v2;
}
