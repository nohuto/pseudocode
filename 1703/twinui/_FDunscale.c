/*
 * XREFs of _FDunscale @ 0x180120984
 * Callers:
 *     _FXp_addh @ 0x18011E7D4 (_FXp_addh.c)
 *     _FXp_mulh @ 0x18011EC34 (_FXp_mulh.c)
 *     _FXp_setw @ 0x18011EF9C (_FXp_setw.c)
 * Callees:
 *     _FDnorm @ 0x180120744 (_FDnorm.c)
 */

__int64 __fastcall FDunscale(__int16 *pex, _Fval *px)
{
  __int16 v3; // ax
  __int64 result; // rax

  v3 = (unsigned __int8)(px->_Sh[1] >> 7);
  if ( v3 == 255 )
  {
    *pex = 0;
    if ( (BYTE2(px->_Val) & 0x7F) != 0 )
      return 2LL;
    result = 1LL;
    if ( px->_Sh[0] )
      return 2LL;
  }
  else if ( (unsigned __int8)(px->_Sh[1] >> 7) || (v3 = FDnorm(px), v3 <= 0) )
  {
    px->_Sh[1] &= 0xBF7Fu;
    px->_Sh[1] |= 0x3F00u;
    *pex = v3 - 126;
    return 0xFFFFFFFFLL;
  }
  else
  {
    *pex = 0;
    return 0LL;
  }
  return result;
}
