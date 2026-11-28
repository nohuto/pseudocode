/*
 * XREFs of _LXp_setw @ 0x1801204E0
 * Callers:
 *     _Stoldx @ 0x18011D2D4 (_Stoldx.c)
 *     _LXp_setn @ 0x1801204C0 (_LXp_setn.c)
 *     _LDtento @ 0x1801205F4 (_LDtento.c)
 * Callees:
 *     _LDscale @ 0x18011FE00 (_LDscale.c)
 *     _LDint @ 0x180120DCC (_LDint.c)
 *     _LDunscale @ 0x180120DD4 (_LDunscale.c)
 */

long double *__fastcall LXp_setw(long double *p, int n, long double x)
{
  long double v3; // xmm6_8
  __int16 v6; // ax
  double v7; // xmm0_8
  double v8; // xmm6_8
  double v9; // xmm6_8
  long double x0; // [rsp+50h] [rbp+8h] BYREF
  __int16 xexp; // [rsp+58h] [rbp+10h] BYREF

  x0 = x;
  v3 = x;
  if ( n <= 0 )
    return p;
  if ( n == 1 )
  {
LABEL_13:
    *p = v3;
    return p;
  }
  v6 = LDunscale(&xexp, &x0);
  if ( !v6 )
  {
    v3 = x0;
    goto LABEL_13;
  }
  if ( v6 <= 0 )
  {
    LDint(&x0, 26);
    LDscale(&x0, xexp);
    v7 = x0;
    *p = x0;
    v8 = x - v7;
    p[1] = x - v7;
    if ( n > 2 )
    {
      if ( v8 == 0.0 )
      {
        p[2] = 0.0;
      }
      else
      {
        LDunscale(&xexp, p + 1);
        LDint(p + 1, 26);
        LDscale(p + 1, xexp);
        v9 = v8 - p[1];
        p[2] = v9;
        if ( n > 3 && v9 != 0.0 )
          p[3] = 0.0;
      }
    }
  }
  else
  {
    *p = x0;
    p[1] = 0.0;
  }
  return p;
}
