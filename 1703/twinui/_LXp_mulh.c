/*
 * XREFs of _LXp_mulh @ 0x1801201D0
 * Callers:
 *     _LXp_mulx @ 0x1801203BC (_LXp_mulx.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _LDscale @ 0x18011FE00 (_LDscale.c)
 *     _LXp_addh @ 0x18011FE08 (_LXp_addh.c)
 *     _Feraise @ 0x180120830 (_Feraise.c)
 *     _LDtest @ 0x180120DC4 (_LDtest.c)
 *     _LDint @ 0x180120DCC (_LDint.c)
 *     _LDunscale @ 0x180120DD4 (_LDunscale.c)
 */

long double *__fastcall LXp_mulh(long double *p, int n, long double x0)
{
  __int64 v3; // r15
  __int16 v5; // ax
  __int16 v6; // si
  int v7; // eax
  int v8; // r14d
  __int64 v9; // r13
  __int64 v10; // rsi
  signed __int64 v11; // r12
  int v12; // edx
  double *v13; // rcx
  double v14; // xmm0_8
  __int64 i; // rax
  double v16; // xmm0_8
  __int16 xexp[2]; // [rsp+20h] [rbp-60h] BYREF
  int v19; // [rsp+24h] [rbp-5Ch]
  double y0; // [rsp+28h] [rbp-58h] BYREF
  long double buf[4]; // [rsp+30h] [rbp-50h] BYREF

  v3 = n;
  if ( n > 0 )
  {
    buf[0] = x0 * *p;
    v5 = LDtest(buf);
    v6 = v5;
    if ( v5 >= 0 )
    {
      if ( v5 == 2 )
        Feraise(1);
      *p = buf[0];
      if ( v6 > 0 && (int)v3 > 1 )
        p[1] = 0.0;
      return p;
    }
    *p = 0.0;
  }
  v7 = 0;
  v19 = 0;
  v8 = 1;
  if ( (int)v3 > 0 )
  {
    v9 = 0LL;
    v10 = 1LL;
    v11 = (char *)buf - (char *)p;
    do
    {
      if ( v10 < 4 )
      {
        v12 = v7 + v8;
        v13 = &p[v10 + v9];
        while ( v12 < (int)v3 )
        {
          v14 = *v13;
          if ( *v13 == 0.0 )
            break;
          *v13 = 0.0;
          ++v8;
          ++v12;
          ++v10;
          *(double *)((char *)v13++ + v11) = v14 * x0;
          if ( v10 >= 4 )
            goto LABEL_18;
        }
        buf[v10] = 0.0;
        v10 = 8LL;
        v8 = 8;
      }
LABEL_18:
      if ( buf[0] == 0.0 )
        break;
      y0 = buf[0];
      LDunscale(xexp, &y0);
      LDint(&y0, 26);
      LDscale(&y0, xexp[0]);
      LXp_addh(p, v3, y0);
      LXp_addh(p, v3, buf[0] - y0);
      for ( i = 1LL; i < v10; ++i )
      {
        v16 = buf[i];
        buf[i - 1] = v16;
        if ( v16 == 0.0 )
          break;
      }
      ++v9;
      v7 = v19 + 1;
      v11 -= 8LL;
      --v8;
      ++v19;
      --v10;
    }
    while ( v9 < v3 );
  }
  return p;
}
