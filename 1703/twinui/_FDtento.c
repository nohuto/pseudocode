/*
 * XREFs of _FDtento @ 0x18011F04C
 * Callers:
 *     _Stofx @ 0x18011CE6C (_Stofx.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _FXp_getw @ 0x18011EB8C (_FXp_getw.c)
 *     _FXp_movx @ 0x18011EC10 (_FXp_movx.c)
 *     _FXp_mulx @ 0x18011EE18 (_FXp_mulx.c)
 *     _FXp_setw @ 0x18011EF9C (_FXp_setw.c)
 */

float __fastcall FDtento(float *xpx, int n, int *perr)
{
  int v4; // ebx
  float result; // xmm0_4
  float xpf[4]; // [rsp+30h] [rbp-68h] BYREF
  float xpw[4]; // [rsp+40h] [rbp-58h] BYREF
  float xpt[6]; // [rsp+50h] [rbp-48h] BYREF

  v4 = n;
  if ( !n || *xpx == 0.0 )
    return FXp_getw(xpx, 3);
  if ( n <= 0 )
  {
    v4 = -n;
    FXp_movx(xpf, 3, tenth);
  }
  else
  {
    FXp_setw(xpf, 3, 10.0);
  }
  while ( 1 )
  {
    if ( (v4 & 1) != 0 )
      FXp_mulx(xpx, 3, xpf, 3, xpt);
    v4 >>= 1;
    if ( !v4 )
      break;
    FXp_movx(xpw, 3, xpf);
    FXp_mulx(xpf, 3, xpw, 3, xpt);
  }
  result = FXp_getw(xpx, 3);
  if ( result == 0.0 || result == FInf._Float || result == COERCE_FLOAT(LODWORD(FInf._Float) ^ _xmm) )
  {
    *_errno() = 34;
    if ( perr )
      *perr |= 1u;
  }
  return result;
}
