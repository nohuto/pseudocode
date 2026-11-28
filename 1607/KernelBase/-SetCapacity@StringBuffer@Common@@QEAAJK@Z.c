/*
 * XREFs of ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x1800226DC
 * Callers:
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z @ 0x180021068 (-GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z.c)
 *     ?SetLength@StringBufferBuilder@Common@@UEAAJK@Z @ 0x180022520 (-SetLength@StringBufferBuilder@Common@@UEAAJK@Z.c)
 *     ?SetValue@StringBuffer@Common@@QEAAJPEBGK@Z @ 0x180022624 (-SetValue@StringBuffer@Common@@QEAAJPEBGK@Z.c)
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x180022778 (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180002B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CommonHeapReAllocDefault@@YAJPEAX_K1PEAPEAX@Z @ 0x180022810 (-CommonHeapReAllocDefault@@YAJPEAX_K1PEAPEAX@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180022884 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 */

__int64 __fastcall Common::StringBuffer::SetCapacity(Common::StringBuffer *this, unsigned int a2)
{
  __int64 v2; // rdi
  unsigned int v4; // esi
  int v5; // eax
  unsigned int v6; // ebp
  _WORD *v7; // rcx
  void *v9; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *v11; // [rsp+50h] [rbp+18h] BYREF

  v2 = a2;
  if ( a2 > 0x3FFFFFFF )
    return 2147943683LL;
  if ( !a2 )
  {
    v9 = (void *)*((_QWORD *)this + 1);
    if ( v9 )
    {
      Common::GlobalHeap::Free(v9);
      *((_QWORD *)this + 1) = 0LL;
      *(_DWORD *)this = 0;
    }
    *((_DWORD *)this + 4) = 0;
    return 0LL;
  }
  v4 = a2 + 1;
  if ( a2 + 1 == *((_DWORD *)this + 4) )
    return 0LL;
  v5 = CommonHeapReAllocDefault(*((void **)this + 1), 2LL * *((unsigned int *)this + 4), 2LL * v4, &v11);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v7 = v11;
    *((_QWORD *)this + 1) = v11;
    *((_DWORD *)this + 4) = v4;
    if ( *(_DWORD *)this > (unsigned int)v2 )
    {
      *(_DWORD *)this = v2;
      v7[v2] = 0;
    }
    else if ( *(_DWORD *)this < (unsigned int)v2 && !*(_DWORD *)this )
    {
      *v7 = 0;
    }
    return 0LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x16A,
    (__int64)"onecore\\base\\appmodel\\common\\widestring.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}
