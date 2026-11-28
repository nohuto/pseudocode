/*
 * XREFs of ?_EnsureChunkBufferCapacity@CGrep@@AEAAJXZ @ 0x18029DFD0
 * Callers:
 *     ?_GetNextTextBlock@CGrep@@AEAAJXZ @ 0x18029E78C (-_GetNextTextBlock@CGrep@@AEAAJXZ.c)
 * Callees:
 *     ?Realloc@CTLocalAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x1801096B4 (-Realloc@CTLocalAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 */

__int64 __fastcall CGrep::_EnsureChunkBufferCapacity(CGrep *this)
{
  unsigned __int64 v1; // rdx
  unsigned __int64 v2; // r14
  __int64 v4; // rcx
  int v5; // r8d
  __int64 *v6; // rdi
  void *v7; // rsi
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rcx
  unsigned __int128 v10; // rax
  unsigned __int64 v11; // kr00_8
  __int64 v13; // rcx

  v1 = *((_QWORD *)this + 8);
  v2 = *((_QWORD *)this + 20);
  v4 = *((_QWORD *)this + 19);
  v5 = 0;
  if ( v1 < 8 )
    v1 = 8LL;
  if ( v2 < v1 + v4 )
  {
    v6 = (__int64 *)((char *)this + 144);
    *((_QWORD *)this + 20) = 2 * v2;
    v7 = (void *)*((_QWORD *)this + 18);
    v8 = 2 * v2 + 1;
    *((_QWORD *)this + 18) = 0LL;
    if ( v8 <= 0xFFFFFFFF )
    {
      v9 = (unsigned int)v8;
      v11 = (unsigned int)v8;
      v10 = (unsigned int)v8 * (unsigned __int128)2uLL;
      *v6 = 0LL;
      if ( is_mul_ok(v11, 2uLL) )
      {
        v5 = CTLocalAllocPolicy::Realloc((void *)v9, *((__int64 *)&v10 + 1), v7, v10, (void **)this + 18);
        if ( v5 >= 0 )
        {
          v13 = *v6;
          *((_QWORD *)this + 28) = *v6 + 2 * ((__int64)(*((_QWORD *)this + 28) - (_QWORD)v7) >> 1);
          *(_WORD *)(v13 + 2LL * *((_QWORD *)this + 19)) = 0;
          return (unsigned int)v5;
        }
      }
      else
      {
        v5 = -2147024362;
      }
      *v6 = (__int64)v7;
      *((_QWORD *)this + 20) = v2;
    }
    else
    {
      return (unsigned int)-2147024362;
    }
  }
  return (unsigned int)v5;
}
