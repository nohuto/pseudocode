/*
 * XREFs of ?_InitializeTextMatchBuffer@CGrep@@AEAAXXZ @ 0x1801EF28C
 * Callers:
 *     ?_GetNextTextBlock@CGrep@@AEAAJXZ @ 0x1801EE734 (-_GetNextTextBlock@CGrep@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CGrep::_InitializeTextMatchBuffer(CGrep *this)
{
  __int64 v1; // rdx
  __int64 v2; // r8
  __int64 v4; // rax
  unsigned __int64 v5; // rdx
  char *v6; // r8
  unsigned __int64 v7; // rcx
  char *v8; // rax
  unsigned __int64 v9; // rdx

  v1 = *((_QWORD *)this + 26);
  v2 = *((_QWORD *)this + 28);
  v4 = 2 * v1;
  v5 = *((_QWORD *)this + 29) + v1;
  *((_QWORD *)this + 32) = v5;
  v6 = (char *)(v2 - v4);
  v5 *= 2LL;
  *((_QWORD *)this + 31) = v6;
  v7 = 0LL;
  v8 = &v6[v5];
  v9 = v5 >> 1;
  if ( v6 > v8 )
    v9 = 0LL;
  if ( v9 )
  {
    do
    {
      if ( !*(_WORD *)v6 )
        *(_WORD *)v6 = 32;
      v6 += 2;
      ++v7;
    }
    while ( v7 < v9 );
  }
  *(_WORD *)(*((_QWORD *)this + 31) + 2LL * *((_QWORD *)this + 32)) = 0;
}
