/*
 * XREFs of _FXp_mulh @ 0x18011EC34
 * Callers:
 *     _FXp_mulx @ 0x18011EE18 (_FXp_mulx.c)
 *     _FXp_setn @ 0x18011EF18 (_FXp_setn.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _FDscale @ 0x18011E604 (_FDscale.c)
 *     _FXp_addh @ 0x18011E7D4 (_FXp_addh.c)
 *     _Feraise @ 0x180120830 (_Feraise.c)
 *     _FDtest @ 0x180120860 (_FDtest.c)
 *     _FDint @ 0x1801208AC (_FDint.c)
 *     _FDunscale @ 0x180120984 (_FDunscale.c)
 */

float *__fastcall FXp_mulh(float *p, int n, float x0)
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
  float *v13; // rcx
  float v14; // xmm0_4
  __int64 i; // rax
  float v16; // xmm0_4
  float y0; // [rsp+20h] [rbp-50h] BYREF
  __int16 xexp; // [rsp+24h] [rbp-4Ch] BYREF
  int v20; // [rsp+28h] [rbp-48h]
  float buf[4]; // [rsp+30h] [rbp-40h] BYREF

  v3 = n;
  if ( n > 0 )
  {
    buf[0] = x0 * *p;
    v5 = FDtest(buf);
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
  v20 = 0;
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
          *(float *)((char *)v13++ + v11) = v14 * x0;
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
      FDunscale(&xexp, &y0);
      FDint(&y0, 12);
      FDscale((_Fval *)&y0, xexp);
      FXp_addh(p, v3, y0);
      FXp_addh(p, v3, buf[0] - y0);
      for ( i = 1LL; i < v10; ++i )
      {
        v16 = buf[i];
        buf[i - 1] = v16;
        if ( v16 == 0.0 )
          break;
      }
      ++v9;
      v7 = v20 + 1;
      v11 -= 4LL;
      --v8;
      ++v20;
      --v10;
    }
    while ( v9 < v3 );
  }
  return p;
}
