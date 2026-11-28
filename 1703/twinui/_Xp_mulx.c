/*
 * XREFs of _Xp_mulx @ 0x18011FA78
 * Callers:
 *     _Stodx @ 0x18011D0A4 (_Stodx.c)
 *     _Dtento @ 0x18011FCB0 (_Dtento.c)
 * Callees:
 *     _Xp_addx @ 0x18011F770 (_Xp_addx.c)
 *     _Xp_mulh @ 0x18011F88C (_Xp_mulh.c)
 *     memcpy_0 @ 0x180120EAE (memcpy_0.c)
 */

long double *__fastcall Xp_mulx(long double *p, int n, long double *q, int m, long double *ptemp2)
{
  __int64 v5; // rbp
  __int64 v7; // rdi
  long double *v9; // r12
  __int64 v10; // r13
  __int64 i; // rbp

  v5 = m;
  v7 = n;
  if ( n && m )
  {
    if ( *q == 0.0 || q[1] == 0.0 )
    {
      Xp_mulh(p, n, *q);
    }
    else
    {
      v9 = &ptemp2[n];
      memcpy_0(ptemp2, p, 8LL * n);
      Xp_mulh(p, v7, *q);
      v10 = v5;
      for ( i = 1LL; i < v10 && q[i] != 0.0; ++i )
      {
        memcpy_0(v9, ptemp2, 8 * v7);
        Xp_mulh(v9, v7, q[i]);
        Xp_addx(p, v7, v9, v7);
      }
    }
  }
  return p;
}
