/*
 * XREFs of _FXp_mulx @ 0x18011EE18
 * Callers:
 *     _Stofx @ 0x18011CE6C (_Stofx.c)
 *     _FDtento @ 0x18011F04C (_FDtento.c)
 * Callees:
 *     _FXp_addx @ 0x18011EB1C (_FXp_addx.c)
 *     _FXp_mulh @ 0x18011EC34 (_FXp_mulh.c)
 *     memcpy_0 @ 0x180120EAE (memcpy_0.c)
 */

float *__fastcall FXp_mulx(float *p, int n, float *q, int m, float *ptemp2)
{
  __int64 v5; // rbp
  __int64 v7; // rdi
  float *v9; // r12
  __int64 v10; // r13
  __int64 i; // rbp

  v5 = m;
  v7 = n;
  if ( n && m )
  {
    if ( *q == 0.0 || q[1] == 0.0 )
    {
      FXp_mulh(p, n, *q);
    }
    else
    {
      v9 = &ptemp2[n];
      memcpy_0(ptemp2, p, 4LL * n);
      FXp_mulh(p, v7, *q);
      v10 = v5;
      for ( i = 1LL; i < v10 && q[i] != 0.0; ++i )
      {
        memcpy_0(v9, ptemp2, 4 * v7);
        FXp_mulh(v9, v7, q[i]);
        FXp_addx(p, v7, v9, v7);
      }
    }
  }
  return p;
}
