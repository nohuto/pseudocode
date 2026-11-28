/*
 * XREFs of _Feraise @ 0x180120830
 * Callers:
 *     _FXp_addh @ 0x18011E7D4 (_FXp_addh.c)
 *     _FXp_mulh @ 0x18011EC34 (_FXp_mulh.c)
 *     _Xp_addh @ 0x18011F418 (_Xp_addh.c)
 *     _Xp_mulh @ 0x18011F88C (_Xp_mulh.c)
 *     _LXp_addh @ 0x18011FE08 (_LXp_addh.c)
 *     _LXp_mulh @ 0x1801201D0 (_LXp_mulh.c)
 * Callees:
 *     <none>
 */

void __fastcall Feraise(char except)
{
  if ( (except & 5) != 0 )
  {
    *_errno() = 33;
  }
  else if ( (except & 0x18) != 0 )
  {
    *_errno() = 34;
  }
}
