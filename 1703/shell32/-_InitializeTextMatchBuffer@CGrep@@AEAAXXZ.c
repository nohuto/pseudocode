/*
 * XREFs of ?_InitializeTextMatchBuffer@CGrep@@AEAAXXZ @ 0x1801E6A10
 * Callers:
 *     ?_GetNextTextBlock@CGrep@@AEAAJXZ @ 0x1801E66F8 (-_GetNextTextBlock@CGrep@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CGrep::_InitializeTextMatchBuffer(CGrep *this)
{
  __int64 v1; // rdx
  __int64 v3; // r9
  __int64 v4; // r8
  _WORD *v5; // r9
  unsigned __int64 v6; // rcx
  _WORD *v7; // rax
  unsigned __int64 v8; // r8

  v1 = *((_QWORD *)this + 26);
  v3 = *((_QWORD *)this + 28);
  v4 = v1 + *((_QWORD *)this + 29);
  *((_QWORD *)this + 32) = v4;
  v5 = (_WORD *)(v3 - 2 * v1);
  *((_QWORD *)this + 31) = v5;
  v6 = 0LL;
  v7 = &v5[v4];
  v8 = (unsigned __int64)(2 * v4 + 1) >> 1;
  if ( v5 > v7 )
    v8 = 0LL;
  if ( v8 )
  {
    do
    {
      if ( !*v5 )
        *v5 = 32;
      ++v5;
      ++v6;
    }
    while ( v6 < v8 );
  }
  *(_WORD *)(*((_QWORD *)this + 31) + 2LL * *((_QWORD *)this + 32)) = 0;
}
