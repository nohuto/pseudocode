/*
 * XREFs of _Feraise @ 0x1801CD80C
 * Callers:
 *     _FXp_addh @ 0x1801CB718 (_FXp_addh.c)
 *     _FXp_mulh @ 0x1801CBB8C (_FXp_mulh.c)
 *     _Xp_addh @ 0x1801CC390 (_Xp_addh.c)
 *     _Xp_mulh @ 0x1801CC78C (_Xp_mulh.c)
 *     _LXp_addh @ 0x1801CCD2C (_LXp_addh.c)
 *     _LXp_mulh @ 0x1801CD188 (_LXp_mulh.c)
 * Callees:
 *     <none>
 */

void __cdecl Feraise(int a1)
{
  if ( (a1 & 5) != 0 )
  {
    *_errno() = 33;
  }
  else if ( (a1 & 0x18) != 0 )
  {
    *_errno() = 34;
  }
}
