/*
 * XREFs of ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x180240EF0
 * Callers:
 *     ?SetLength@StringBufferBuilder@Common@@UEAAJK@Z @ 0x180240DE0 (-SetLength@StringBufferBuilder@Common@@UEAAJK@Z.c)
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x180240FD8 (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?SetValue@StringBuffer@Common@@QEAAJPEBGK@Z @ 0x180241058 (-SetValue@StringBuffer@Common@@QEAAJPEBGK@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004DE34 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AlternateHeapReAlloc@@YAJPEAX_K1PEAPEAX@Z @ 0x1802411A0 (-AlternateHeapReAlloc@@YAJPEAX_K1PEAPEAX@Z.c)
 */

__int64 __fastcall Common::StringBuffer::SetCapacity(void **this, unsigned int a2)
{
  __int64 v2; // rdi
  void *v5; // rcx
  unsigned int v6; // esi
  int v7; // eax
  unsigned int v8; // ebp
  _WORD *v9; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *v11; // [rsp+50h] [rbp+18h] BYREF

  v2 = a2;
  if ( a2 > 0x3FFFFFFF )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x161,
      (__int64)"onecore\\base\\appmodel\\common\\widestring.cpp",
      (const char *)0x80070503LL);
    return 2147943683LL;
  }
  if ( a2 )
  {
    v6 = a2 + 1;
    if ( a2 + 1 != *((_DWORD *)this + 4) )
    {
      v7 = AlternateHeapReAlloc(this[1], 2LL * *((unsigned int *)this + 4), 2LL * v6, &v11);
      v8 = v7;
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x182,
          (__int64)"onecore\\base\\appmodel\\common\\widestring.cpp",
          (const char *)(unsigned int)v7);
        return v8;
      }
      v9 = v11;
      this[1] = v11;
      *((_DWORD *)this + 4) = v6;
      if ( *(_DWORD *)this <= (unsigned int)v2 )
      {
        if ( *(_DWORD *)this < (unsigned int)v2 && !*(_DWORD *)this )
          *v9 = 0;
      }
      else
      {
        *(_DWORD *)this = v2;
        v9[v2] = 0;
      }
    }
  }
  else
  {
    v5 = this[1];
    if ( v5 )
    {
      operator delete[](v5);
      this[1] = 0LL;
      *(_DWORD *)this = 0;
    }
    *((_DWORD *)this + 4) = 0;
  }
  return 0LL;
}
