/*
 * XREFs of _LXp_addh @ 0x18011FE08
 * Callers:
 *     _LXp_addx @ 0x180120160 (_LXp_addx.c)
 *     _LXp_mulh @ 0x1801201D0 (_LXp_mulh.c)
 * Callees:
 *     _LDscale @ 0x18011FE00 (_LDscale.c)
 *     _Feraise @ 0x180120830 (_Feraise.c)
 *     _LDtest @ 0x180120DC4 (_LDtest.c)
 *     _LDint @ 0x180120DCC (_LDint.c)
 *     _LDunscale @ 0x180120DD4 (_LDunscale.c)
 */

long double *__fastcall LXp_addh(long double *p, int n, double x0)
{
  __int64 v3; // rsi
  __int64 v5; // r15
  __int16 v6; // ax
  __int16 v7; // ax
  int v8; // r13d
  int v9; // r14d
  __int64 v10; // rbx
  long double *v11; // r12
  __int16 v12; // ax
  long double v13; // xmm1_8
  int v14; // ecx
  int v15; // ecx
  __int64 v16; // rax
  int v17; // edx
  __int64 i; // rdx
  double v19; // xmm1_8
  __int64 v20; // rax
  double v21; // xmm0_8
  __int64 v22; // rbx
  long double v23; // xmm0_8
  __int64 v24; // rax
  double v25; // xmm0_8
  long double *v26; // rbx
  double v27; // xmm1_8
  double v28; // xmm0_8
  __int64 v29; // rax
  int v30; // r14d
  long double yscaled[2]; // [rsp+20h] [rbp-28h] BYREF
  __int16 xexp; // [rsp+90h] [rbp+48h] BYREF
  __int16 yexp; // [rsp+98h] [rbp+50h] BYREF
  double px; // [rsp+A0h] [rbp+58h] BYREF
  double xscaled; // [rsp+A8h] [rbp+60h] BYREF

  px = x0;
  v3 = 0LL;
  xscaled = x0;
  v5 = n;
  if ( !n )
    return p;
  v6 = LDunscale(&xexp, &xscaled);
  if ( v6 <= 0 )
  {
    if ( v6 >= 0 )
      return p;
    v8 = 2048;
    v9 = 0;
    v10 = v5;
    if ( (int)v5 <= 0 )
      return p;
    v11 = p - 1;
    while ( 1 )
    {
      yscaled[0] = p[v3];
      v12 = LDunscale(&yexp, yscaled);
      if ( v12 > 0 )
        return p;
      if ( !v12 )
      {
        v29 = v9;
        v30 = v9 + 1;
        p[v29] = px;
        if ( v30 < (int)v5 )
          p[v30] = 0.0;
        return p;
      }
      v13 = px;
      v14 = yexp - xexp;
      if ( v14 > -26 || px == 0.0 )
      {
        if ( v14 < 26 || px == 0.0 )
        {
          v19 = px + p[v3];
          p[v3] = v19;
          if ( v19 == 0.0 )
          {
            v20 = v3;
            do
            {
              if ( ++v20 >= v10 )
                break;
              v21 = p[v20];
              p[v20 - 1] = v21;
            }
            while ( v21 != 0.0 );
            p[v10 - 1] = 0.0;
            v19 = p[v3];
            if ( v19 == 0.0 )
              return p;
          }
          px = v19;
          v22 = v9;
          LDunscale(&xexp, &px);
          if ( v8 - 26 < xexp )
          {
            LDint(&px, xexp - v8 + 26);
            LDscale(&px, xexp);
            v10 = v5;
            v23 = p[v3] - px;
            p[v3] = v23;
            if ( v23 == 0.0 )
            {
              v24 = v3;
              do
              {
                if ( ++v24 >= v5 )
                  break;
                v25 = p[v24];
                p[v24 - 1] = v25;
              }
              while ( v25 != 0.0 );
              p[v5 - 1] = 0.0;
            }
            --v3;
            --v11;
            if ( --v9 )
            {
              xscaled = *v11;
              LDunscale(&yexp, &xscaled);
              v8 = yexp;
            }
            else
            {
              v8 = 2048;
            }
            goto LABEL_50;
          }
          if ( ++v9 == (_DWORD)v5 )
            return p;
          v26 = &p[v22];
          px = p[v3];
          LDunscale(&yexp, v26);
          LDint(v26, 26);
          LDscale(v26, yexp);
          v27 = p[v3];
          v8 = yexp;
          v28 = px - v27;
          px = px - v27;
          if ( px == 0.0 )
            xscaled = v27;
          else
            xscaled = v28;
          LDunscale(&xexp, &xscaled);
          v10 = v5;
        }
        else
        {
          v8 = yexp;
          ++v9;
        }
        ++v3;
        ++v11;
      }
      else
      {
        v15 = v9;
        v16 = v3;
        do
        {
          v17 = v15;
          ++v16;
          ++v15;
        }
        while ( v16 < v10 && p[v16] != 0.0 );
        if ( v15 >= (int)v5 - 1 )
        {
          if ( v15 == (_DWORD)v5 )
            v15 = v17;
        }
        else
        {
          ++v15;
        }
        for ( i = v15; i > v3; --i )
          p[i] = p[i - 1];
        p[v3] = v13;
        px = 0.0;
      }
LABEL_50:
      if ( v9 >= (int)v5 )
        return p;
    }
  }
  if ( v6 == 2 || (v7 = LDtest(p), v7 <= 0) )
  {
    *p = px;
  }
  else if ( v7 != 2 && ((HIWORD(px) ^ *((_WORD *)p + 3)) & 0x8000u) != 0 )
  {
    Feraise(1);
    *p = LNan._Double;
    if ( (int)v5 > 1 )
      p[1] = 0.0;
  }
  return p;
}
