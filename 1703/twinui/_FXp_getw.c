/*
 * XREFs of _FXp_getw @ 0x18011EB8C
 * Callers:
 *     _FDtento @ 0x18011F04C (_FDtento.c)
 * Callees:
 *     <none>
 */

float __fastcall FXp_getw(float *p, int n)
{
  float v3; // xmm3_4
  float v4; // xmm2_4
  float v5; // xmm2_4
  float v6; // xmm0_4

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
    *((_WORD *)p + 4) |= 1u;
  v6 = p[1];
  if ( (float)(v5 - v3) != v6 )
    return (float)(v6 + p[2]) + v3;
  return v5 + p[2];
}
