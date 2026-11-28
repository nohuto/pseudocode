/*
 * XREFs of _Dtento @ 0x18011FCB0
 * Callers:
 *     _Stodx @ 0x18011D0A4 (_Stodx.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _LXp_getw @ 0x18011F7E0 (_LXp_getw.c)
 *     _Xp_movx @ 0x18011F868 (_Xp_movx.c)
 *     _Xp_mulx @ 0x18011FA78 (_Xp_mulx.c)
 *     _Xp_setw @ 0x18011FB9C (_Xp_setw.c)
 */

long double __fastcall Dtento(long double *xpx, int n, int *perr)
{
  int v4; // ebx
  long double result; // xmm0_8
  long double xpf[3]; // [rsp+30h] [rbp-98h] BYREF
  long double xpw[3]; // [rsp+48h] [rbp-80h] BYREF
  long double xpt[6]; // [rsp+60h] [rbp-68h] BYREF

  v4 = n;
  if ( !n || *xpx == 0.0 )
    return LXp_getw(xpx, 3);
  if ( n <= 0 )
  {
    v4 = -n;
    Xp_movx(xpf, 3, tenth_0);
  }
  else
  {
    Xp_setw(xpf, 3, 10.0);
  }
  while ( 1 )
  {
    if ( (v4 & 1) != 0 )
      Xp_mulx(xpx, 3, xpf, 3, xpt);
    v4 >>= 1;
    if ( !v4 )
      break;
    Xp_movx(xpw, 3, xpf);
    Xp_mulx(xpf, 3, xpw, 3, xpt);
  }
  result = LXp_getw(xpx, 3);
  if ( result == 0.0 || result == Inf._Double || result == COERCE_DOUBLE(*(_QWORD *)&Inf._Double ^ _xmm) )
  {
    *_errno() = 34;
    if ( perr )
      *perr |= 1u;
  }
  return result;
}
