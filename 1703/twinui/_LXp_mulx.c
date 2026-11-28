/*
 * XREFs of _LXp_mulx @ 0x1801203BC
 * Callers:
 *     _Stoldx @ 0x18011D2D4 (_Stoldx.c)
 *     _LDtento @ 0x1801205F4 (_LDtento.c)
 * Callees:
 *     _LXp_addx @ 0x180120160 (_LXp_addx.c)
 *     _LXp_mulh @ 0x1801201D0 (_LXp_mulh.c)
 *     memcpy_0 @ 0x180120EAE (memcpy_0.c)
 */

long double *__fastcall LXp_mulx(long double *p, int n, long double *q, int m, long double *ptemp2)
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
      LXp_mulh(p, n, *q);
    }
    else
    {
      v9 = &ptemp2[n];
      memcpy_0(ptemp2, p, 8LL * n);
      LXp_mulh(p, v7, *q);
      v10 = v5;
      for ( i = 1LL; i < v10 && q[i] != 0.0; ++i )
      {
        memcpy_0(v9, ptemp2, 8 * v7);
        LXp_mulh(v9, v7, q[i]);
        LXp_addx(p, v7, v9, v7);
      }
    }
  }
  return p;
}
