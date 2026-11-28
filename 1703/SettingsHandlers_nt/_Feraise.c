/*
 * XREFs of _Feraise @ 0x18003EBA4
 * Callers:
 *     _FXp_addh @ 0x18003CB48 (_FXp_addh.c)
 *     _FXp_mulh @ 0x18003CFA8 (_FXp_mulh.c)
 *     _Xp_addh @ 0x18003D78C (_Xp_addh.c)
 *     _Xp_mulh @ 0x18003DB54 (_Xp_mulh.c)
 *     _LXp_addh @ 0x18003E0D0 (_LXp_addh.c)
 *     _LXp_mulh @ 0x18003E544 (_LXp_mulh.c)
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
