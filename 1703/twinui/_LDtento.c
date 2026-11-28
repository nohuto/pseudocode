/*
 * XREFs of _LDtento @ 0x1801205F4
 * Callers:
 *     _Stoldx @ 0x18011D2D4 (_Stoldx.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _LXp_getw @ 0x18011F7E0 (_LXp_getw.c)
 *     _Xp_movx @ 0x18011F868 (_Xp_movx.c)
 *     _LXp_mulx @ 0x1801203BC (_LXp_mulx.c)
 *     _LXp_setw @ 0x1801204E0 (_LXp_setw.c)
 */

long double __fastcall LDtento(long double *xpx, int n, int *perr)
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
    Xp_movx(xpf, 3, tenth_1);
  }
  else
  {
    LXp_setw(xpf, 3, 10.0);
  }
  while ( 1 )
  {
    if ( (v4 & 1) != 0 )
      LXp_mulx(xpx, 3, xpf, 3, xpt);
    v4 >>= 1;
    if ( !v4 )
      break;
    Xp_movx(xpw, 3, xpf);
    LXp_mulx(xpf, 3, xpw, 3, xpt);
  }
  result = LXp_getw(xpx, 3);
  if ( result == 0.0 || result == LInf._Double || result == COERCE_DOUBLE(*(_QWORD *)&LInf._Double ^ _xmm) )
  {
    *_errno() = 34;
    if ( perr )
      *perr |= 1u;
  }
  return result;
}
