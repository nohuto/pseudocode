/*
 * XREFs of _FXp_addh @ 0x18011E7D4
 * Callers:
 *     _FXp_addx @ 0x18011EB1C (_FXp_addx.c)
 *     _FXp_mulh @ 0x18011EC34 (_FXp_mulh.c)
 *     _FXp_setn @ 0x18011EF18 (_FXp_setn.c)
 * Callees:
 *     _FDscale @ 0x18011E604 (_FDscale.c)
 *     _Feraise @ 0x180120830 (_Feraise.c)
 *     _FDtest @ 0x180120860 (_FDtest.c)
 *     _FDint @ 0x1801208AC (_FDint.c)
 *     _FDunscale @ 0x180120984 (_FDunscale.c)
 */

float *__fastcall FXp_addh(float *p, int n, float x0)
{
  __int64 v3; // rsi
  __int64 v5; // r15
  __int16 v6; // ax
  __int16 v7; // ax
  int v8; // r13d
  int v9; // r14d
  __int64 v10; // rbx
  float *v11; // r12
  __int16 v12; // ax
  float v13; // xmm1_4
  int v14; // ecx
  int v15; // ecx
  __int64 v16; // rax
  int v17; // edx
  __int64 i; // rdx
  float v19; // xmm1_4
  __int64 v20; // rax
  float v21; // xmm0_4
  __int64 v22; // rbx
  float v23; // xmm0_4
  __int64 v24; // rax
  float v25; // xmm0_4
  _Fval *v26; // rbx
  float v27; // xmm1_4
  float v28; // xmm0_4
  __int64 v29; // rax
  int v30; // r14d
  float yscaled[4]; // [rsp+20h] [rbp-28h] BYREF
  __int16 xexp; // [rsp+90h] [rbp+48h] BYREF
  __int16 yexp; // [rsp+98h] [rbp+50h] BYREF
  float px; // [rsp+A0h] [rbp+58h] BYREF
  float xscaled; // [rsp+A8h] [rbp+60h] BYREF

  px = x0;
  v3 = 0LL;
  xscaled = x0;
  v5 = n;
  if ( !n )
    return p;
  v6 = FDunscale(&xexp, &xscaled);
  if ( v6 <= 0 )
  {
    if ( v6 >= 0 )
      return p;
    v8 = 256;
    v9 = 0;
    v10 = v5;
    if ( (int)v5 <= 0 )
      return p;
    v11 = p - 1;
    while ( 1 )
    {
      yscaled[0] = p[v3];
      v12 = FDunscale(&yexp, yscaled);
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
      if ( v14 > -12 || px == 0.0 )
      {
        if ( v14 < 12 || px == 0.0 )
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
          FDunscale(&xexp, &px);
          if ( v8 - 12 < xexp )
          {
            FDint(&px, xexp - v8 + 12);
            FDscale((_Fval *)&px, xexp);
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
              FDunscale(&yexp, &xscaled);
              v8 = yexp;
            }
            else
            {
              v8 = 256;
            }
            goto LABEL_50;
          }
          if ( ++v9 == (_DWORD)v5 )
            return p;
          v26 = (_Fval *)&p[v22];
          px = p[v3];
          FDunscale(&yexp, &v26->_Val);
          FDint(&v26->_Val, 12);
          FDscale(v26, yexp);
          v27 = p[v3];
          v8 = yexp;
          v28 = px - v27;
          px = px - v27;
          if ( px == 0.0 )
            xscaled = v27;
          else
            xscaled = v28;
          FDunscale(&xexp, &xscaled);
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
        px = 0.0;
        p[v3] = v13;
      }
LABEL_50:
      if ( v9 >= (int)v5 )
        return p;
    }
  }
  if ( v6 == 2 || (v7 = FDtest(p), v7 <= 0) )
  {
    *p = px;
  }
  else if ( v7 != 2 && ((HIWORD(px) ^ *((_WORD *)p + 1)) & 0x8000u) != 0 )
  {
    Feraise(1);
    *p = FNan._Float;
    if ( (int)v5 > 1 )
      p[1] = 0.0;
  }
  return p;
}
