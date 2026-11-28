/*
 * XREFs of _LDunscale @ 0x180120DD4
 * Callers:
 *     _LXp_addh @ 0x18011FE08 (_LXp_addh.c)
 *     _LXp_mulh @ 0x1801201D0 (_LXp_mulh.c)
 *     _LXp_setw @ 0x1801204E0 (_LXp_setw.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall LDunscale(__int16 *pex, _Dval *px)
{
  return Dunscale(pex, px);
}
