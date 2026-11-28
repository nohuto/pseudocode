/*
 * XREFs of ?SetCapacity@ByteBuffer@Common@@QEAAJK@Z @ 0x1800218D0
 * Callers:
 *     ?GetValue@RegistryKey@Common@@QEAAJPEBG_KAEAVByteBuffer@2@PEAK@Z @ 0x180020F20 (-GetValue@RegistryKey@Common@@QEAAJPEBG_KAEAVByteBuffer@2@PEAK@Z.c)
 *     ?SetLength@ByteBuffer@Common@@QEAAJK@Z @ 0x18002194C (-SetLength@ByteBuffer@Common@@QEAAJK@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180002B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CommonHeapReAllocDefault@@YAJPEAX_K1PEAPEAX@Z @ 0x180022810 (-CommonHeapReAllocDefault@@YAJPEAX_K1PEAPEAX@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180022884 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 */

__int64 __fastcall Common::ByteBuffer::SetCapacity(Common::ByteBuffer *this, unsigned int a2)
{
  int v4; // eax
  unsigned int v5; // esi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *v8; // [rsp+40h] [rbp+18h] BYREF

  if ( a2 > 0x7FFFFFFF )
    return 2147943683LL;
  if ( a2 == *((_DWORD *)this + 4) )
    return 0LL;
  if ( !a2 )
  {
    Common::GlobalHeap::Free(*((PVOID *)this + 1));
    *((_QWORD *)this + 1) = 0LL;
LABEL_6:
    *((_DWORD *)this + 4) = a2;
    if ( *(_DWORD *)this > a2 )
      *(_DWORD *)this = a2;
    return 0LL;
  }
  v4 = CommonHeapReAllocDefault(*((void **)this + 1), *((unsigned int *)this + 4), a2, &v8);
  v5 = v4;
  if ( v4 >= 0 )
  {
    *((_QWORD *)this + 1) = v8;
    goto LABEL_6;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x2B,
    (__int64)"onecore\\base\\appmodel\\common\\bytebuffer.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
