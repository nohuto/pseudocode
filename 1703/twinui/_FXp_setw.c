/*
 * XREFs of _FXp_setw @ 0x18011EF9C
 * Callers:
 *     _Stofx @ 0x18011CE6C (_Stofx.c)
 *     _FXp_setn @ 0x18011EF18 (_FXp_setn.c)
 *     _FDtento @ 0x18011F04C (_FDtento.c)
 * Callees:
 *     _FDscale @ 0x18011E604 (_FDscale.c)
 *     _FDint @ 0x1801208AC (_FDint.c)
 *     _FDunscale @ 0x180120984 (_FDunscale.c)
 */

float *__fastcall FXp_setw(float *p, int n, float x)
{
  float v3; // xmm6_4
  __int16 v6; // ax
  float v7; // xmm0_4
  __int16 xexp; // [rsp+48h] [rbp+10h] BYREF
  float x0; // [rsp+50h] [rbp+18h] BYREF

  v3 = x;
  x0 = x;
  if ( n <= 0 )
    return p;
  if ( n == 1 )
  {
LABEL_9:
    *p = v3;
    return p;
  }
  v6 = FDunscale(&xexp, &x0);
  if ( !v6 )
  {
    v3 = x0;
    goto LABEL_9;
  }
  if ( v6 <= 0 )
  {
    FDint(&x0, 12);
    FDscale((_Fval *)&x0, xexp);
    v7 = x0;
    *p = x0;
    p[1] = x - v7;
    if ( n > 2 )
      p[2] = 0.0;
  }
  else
  {
    *p = x0;
    p[1] = 0.0;
  }
  return p;
}
