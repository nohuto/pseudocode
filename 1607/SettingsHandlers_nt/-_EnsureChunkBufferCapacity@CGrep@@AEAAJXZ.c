/*
 * XREFs of ?_EnsureChunkBufferCapacity@CGrep@@AEAAJXZ @ 0x18028C67C
 * Callers:
 *     ?_GetNextTextBlock@CGrep@@AEAAJXZ @ 0x18028D1DC (-_GetNextTextBlock@CGrep@@AEAAJXZ.c)
 * Callees:
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x18005C618 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800D8524 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

__int64 __fastcall CGrep::_EnsureChunkBufferCapacity(CGrep *this)
{
  unsigned __int64 v1; // rdx
  unsigned __int64 v2; // r14
  __int64 v4; // rcx
  int v5; // r8d
  void **v6; // rdi
  void *v7; // rsi
  unsigned __int64 v8; // rax
  void *v9; // rcx
  HLOCAL v10; // rax
  _WORD *v11; // rcx
  SIZE_T uBytes; // [rsp+40h] [rbp+8h] BYREF

  v1 = *((_QWORD *)this + 8);
  v2 = *((_QWORD *)this + 20);
  v4 = *((_QWORD *)this + 19);
  v5 = 0;
  if ( v1 < 8 )
    v1 = 8LL;
  if ( v2 < v1 + v4 )
  {
    v6 = (void **)((char *)this + 144);
    *((_QWORD *)this + 20) = 2 * v2;
    v7 = (void *)*((_QWORD *)this + 18);
    v8 = 2 * v2 + 1;
    *((_QWORD *)this + 18) = 0LL;
    if ( v8 > 0xFFFFFFFF )
      return (unsigned int)-2147024362;
    *v6 = 0LL;
    v5 = ULongLongMult((unsigned int)v8, 2uLL, &uBytes);
    if ( v5 >= 0 )
    {
      if ( v7 )
      {
        v10 = LocalReAlloc(v7, uBytes, 0x42u);
        *v6 = v10;
        if ( v10 )
        {
          v5 = 0;
LABEL_13:
          v11 = *v6;
          *((_QWORD *)this + 28) = (char *)*v6 + 2 * ((__int64)(*((_QWORD *)this + 28) - (_QWORD)v7) >> 1);
          v11[*((_QWORD *)this + 19)] = 0;
          return (unsigned int)v5;
        }
        v5 = -2147024882;
      }
      else
      {
        v5 = CTLocalAllocPolicy::Alloc(v9, 64, uBytes, v6);
      }
    }
    if ( v5 < 0 )
    {
      *v6 = v7;
      *((_QWORD *)this + 20) = v2;
      return (unsigned int)v5;
    }
    goto LABEL_13;
  }
  return (unsigned int)v5;
}
