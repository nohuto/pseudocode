/*
 * XREFs of _LDint @ 0x18003F140
 * Callers:
 *     _LXp_addh @ 0x18003E0D0 (_LXp_addh.c)
 *     _LXp_mulh @ 0x18003E544 (_LXp_mulh.c)
 *     _LXp_setw @ 0x18003E854 (_LXp_setw.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int16 __fastcall LDint(_WORD *a1, __int16 a2)
{
  return Dint(a1, a2);
}
