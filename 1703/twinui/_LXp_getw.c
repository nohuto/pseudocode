/*
 * XREFs of _LXp_getw @ 0x18011F7E0
 * Callers:
 *     _Dtento @ 0x18011FCB0 (_Dtento.c)
 *     _LDtento @ 0x1801205F4 (_LDtento.c)
 * Callees:
 *     <none>
 */

double __fastcall LXp_getw(long double *p, int n)
{
  double v3; // xmm3_8
  double v4; // xmm2_8
  double v5; // xmm2_8
  double v6; // xmm0_8

  if ( !n )
    return 0.0;
  if ( n == 1 )
    return *p;
  v3 = *p;
  if ( *p == 0.0 )
    return *p;
  v4 = p[1];
  if ( v4 == 0.0 )
    return *p;
  if ( n == 2 || p[2] == 0.0 )
    return v4 + v3;
  v5 = v4 + v3;
  if ( p[3] != 0.0 )
    *((_WORD *)p + 8) |= 1u;
  v6 = p[1];
  if ( v5 - v3 != v6 )
    return v6 + p[2] + v3;
  return v5 + p[2];
}
