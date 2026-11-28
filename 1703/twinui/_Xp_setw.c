/*
 * XREFs of _Xp_setw @ 0x18011FB9C
 * Callers:
 *     _Stodx @ 0x18011D0A4 (_Stodx.c)
 *     _Xp_setn @ 0x18011FB7C (_Xp_setn.c)
 *     _Dtento @ 0x18011FCB0 (_Dtento.c)
 * Callees:
 *     _Dscale @ 0x18011F194 (_Dscale.c)
 *     _Dint @ 0x180120C10 (_Dint.c)
 *     _Dunscale @ 0x180120D28 (_Dunscale.c)
 */

long double *__fastcall Xp_setw(long double *p, int n, long double x)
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
  v6 = Dunscale(&xexp, &x0);
  if ( !v6 )
  {
    v3 = x0;
    goto LABEL_13;
  }
  if ( v6 <= 0 )
  {
    Dint(&x0, 26);
    Dscale(&x0, xexp);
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
        Dunscale(&xexp, p + 1);
        Dint(p + 1, 26);
        Dscale(p + 1, xexp);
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
