/*
 * XREFs of sub_1805C2654 @ 0x1805C2654
 * Callers:
 *     sub_1805BD154 @ 0x1805BD154 (sub_1805BD154.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805C2654(__int64 a1, int a2)
{
  __int64 v2; // r8

  v2 = HIDWORD(*(_QWORD *)(a1 + 76));
  if ( (int)(v2 + HIDWORD(*(_QWORD *)(a1 + 84))) > a2 )
    return (int)v2 > a2;
  else
    return 0xFFFFFFFFLL;
}
