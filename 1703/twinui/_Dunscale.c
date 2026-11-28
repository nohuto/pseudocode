/*
 * XREFs of _Dunscale @ 0x180120D28
 * Callers:
 *     _Xp_addh @ 0x18011F418 (_Xp_addh.c)
 *     _Xp_mulh @ 0x18011F88C (_Xp_mulh.c)
 *     _Xp_setw @ 0x18011FB9C (_Xp_setw.c)
 *     _LDunscale @ 0x180120DD4 (_LDunscale.c)
 * Callees:
 *     _Dnorm @ 0x180120A10 (_Dnorm.c)
 */

__int64 __fastcall Dunscale(__int16 *pex, _Dval *px)
{
  __int16 v3; // ax
  __int64 result; // rax

  v3 = (px->_Sh[3] >> 4) & 0x7FF;
  if ( v3 == 2047 )
  {
    *pex = 0;
    if ( (BYTE6(px->_Val) & 0xF) != 0 )
      return 2LL;
    if ( px->_Sh[2] )
      return 2LL;
    if ( px->_Sh[1] )
      return 2LL;
    result = 1LL;
    if ( px->_Sh[0] )
      return 2LL;
  }
  else if ( v3 || (v3 = Dnorm(px), v3 <= 0) )
  {
    px->_Sh[3] &= 0xBFEFu;
    px->_Sh[3] |= 0x3FE0u;
    *pex = v3 - 1022;
    return 0xFFFFFFFFLL;
  }
  else
  {
    *pex = 0;
    return 0LL;
  }
  return result;
}
