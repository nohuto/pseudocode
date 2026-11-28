/*
 * XREFs of _LDint @ 0x180120DCC
 * Callers:
 *     _LXp_addh @ 0x18011FE08 (_LXp_addh.c)
 *     _LXp_mulh @ 0x1801201D0 (_LXp_mulh.c)
 *     _LXp_setw @ 0x1801204E0 (_LXp_setw.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int16 __fastcall LDint(long double *px, __int16 xexp)
{
  return Dint(px, xexp);
}
