/*
 * XREFs of _FDscale @ 0x18011E604
 * Callers:
 *     _Stofx @ 0x18011CE6C (_Stofx.c)
 *     _FXp_addh @ 0x18011E7D4 (_FXp_addh.c)
 *     _FXp_mulh @ 0x18011EC34 (_FXp_mulh.c)
 *     _FXp_setw @ 0x18011EF9C (_FXp_setw.c)
 * Callees:
 *     _FDnorm @ 0x180120744 (_FDnorm.c)
 */

__int64 __fastcall FDscale(_Fval *px, int lexp)
{
  __int16 v4; // cx
  __int64 result; // rax
  float Float; // xmm0_4
  int v7; // r10d
  unsigned __int16 v8; // cx
  unsigned __int16 v9; // r11
  unsigned __int16 v10; // si
  __int16 v11; // r10
  unsigned __int16 v12; // dx
  unsigned __int16 v13; // ax
  unsigned __int16 v14; // cx

  v4 = (unsigned __int8)(px->_Sh[1] >> 7);
  if ( v4 == 255 )
  {
    if ( (BYTE2(px->_Val) & 0x7F) != 0 )
      return 2LL;
    result = 1LL;
    if ( px->_Sh[0] )
      return 2LL;
    return result;
  }
  if ( !v4 )
  {
    v4 = FDnorm(px);
    if ( v4 > 0 )
      return 0LL;
  }
  if ( lexp <= 0 || 255 - v4 > lexp )
  {
    if ( -v4 < lexp )
    {
      px->_Sh[1] &= 0x807Fu;
      px->_Sh[1] |= (v4 + (_WORD)lexp) << 7;
      return 0xFFFFFFFFLL;
    }
    v7 = v4 + lexp - 1;
    v8 = px->_Sh[1] & 0x7F | 0x80;
    v9 = px->_Sh[1] & 0x8000;
    px->_Sh[1] = v8;
    if ( (unsigned int)(v7 + 24) > 0x17 )
    {
      px->_Sh[1] = v9;
      px->_Sh[0] = 0;
    }
    else
    {
      v10 = 0;
      if ( (__int16)v7 <= -16 )
      {
        v10 = px->_Sh[0];
        LOWORD(v7) = v7 + 16;
        px->_Sh[0] = v8;
        px->_Sh[1] = 0;
      }
      v11 = -(__int16)v7;
      if ( v11 )
      {
        v12 = px->_Sh[1];
        v10 = (v10 != 0) | (unsigned __int16)(px->_Sh[0] << (16 - v11));
        v13 = (px->_Sh[0] >> v11) | (v12 << (16 - v11));
        px->_Sh[1] = v12 >> v11;
        px->_Sh[0] = v13;
      }
      px->_Sh[1] |= v9;
      v14 = px->_Sh[1];
      if ( (v10 > 0x8000u || v10 == 0x8000 && (LOBYTE(px->_Val) & 1) != 0) && px->_Sh[0]++ == 0xFFFF )
      {
        px->_Sh[1] = v14 + 1;
        return 0xFFFFFFFFLL;
      }
      if ( v14 != v9 || px->_Sh[0] )
        return 0xFFFFFFFFLL;
    }
    return 0LL;
  }
  Float = FInf._Float;
  if ( (px->_Sh[1] & 0x8000u) != 0 )
    LODWORD(Float) = LODWORD(FInf._Float) ^ _xmm;
  px->_Val = Float;
  return 1LL;
}
