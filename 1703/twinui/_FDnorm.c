/*
 * XREFs of _FDnorm @ 0x180120744
 * Callers:
 *     _FDscale @ 0x18011E604 (_FDscale.c)
 *     _FDunscale @ 0x180120984 (_FDunscale.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FDnorm(_Fval *ps)
{
  __int16 v1; // r11
  unsigned __int16 v2; // r9
  unsigned __int16 v3; // ax
  unsigned __int16 v4; // r10
  unsigned __int16 v5; // r8
  unsigned __int16 v6; // dx
  unsigned __int16 v7; // dx
  unsigned __int16 v8; // r8

  v1 = ps->_Sh[1] & 0x8000;
  v2 = 1;
  v3 = ps->_Sh[1] & 0x7F;
  ps->_Sh[1] = v3;
  if ( !v3 )
  {
    if ( !ps->_Sh[0] )
      goto LABEL_13;
    v2 = -15;
    ps->_Sh[1] = ps->_Sh[0];
    ps->_Sh[0] = 0;
  }
  v4 = ps->_Sh[1];
  if ( v4 < 0x80u )
  {
    v5 = ps->_Sh[0];
    do
    {
      v6 = (v5 >> 15) | (2 * v4);
      v5 *= 2;
      --v2;
      v4 = v6;
    }
    while ( v6 < 0x80u );
    ps->_Sh[1] = v6;
    ps->_Sh[0] = v5;
  }
  v7 = ps->_Sh[1];
  if ( v7 >= 0x100u )
  {
    v8 = ps->_Sh[0];
    do
    {
      ++v2;
      v8 = (v7 << 15) | (v8 >> 1);
      v7 >>= 1;
    }
    while ( v7 >= 0x100u );
    ps->_Sh[1] = v7;
    ps->_Sh[0] = v8;
  }
  ps->_Sh[1] &= 0x7Fu;
LABEL_13:
  ps->_Sh[1] |= v1;
  return v2;
}
