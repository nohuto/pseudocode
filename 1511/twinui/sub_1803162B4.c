/*
 * XREFs of sub_1803162B4 @ 0x1803162B4
 * Callers:
 *     sub_18030C320 @ 0x18030C320 (sub_18030C320.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18031CF74 @ 0x18031CF74 (sub_18031CF74.c)
 */

__int64 __fastcall sub_1803162B4(__int64 a1, int a2)
{
  unsigned int v2; // ebp

  v2 = 0;
  if ( a2 )
  {
    if ( a2 == 4 )
      sub_18031CF74();
  }
  else
  {
    v2 = 1;
  }
  if ( (*(_BYTE *)(a1 + 464) & 1) != 0 )
    v2 = 1;
  sub_180008184((__int64 *)(a1 + 232));
  return sub_18034C9D8(*(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL)), v2, a1 + 120, a1 + 232);
}
