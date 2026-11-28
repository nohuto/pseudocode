/*
 * XREFs of ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x18003764C
 * Callers:
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z @ 0x18002324C (-GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z.c)
 *     ?SetLength@StringBufferBuilder@Common@@UEAAJK@Z @ 0x180037450 (-SetLength@StringBufferBuilder@Common@@UEAAJK@Z.c)
 *     ?SetValue@StringBuffer@Common@@QEAAJPEBGK@Z @ 0x180037558 (-SetValue@StringBuffer@Common@@QEAAJPEBGK@Z.c)
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x1800375F8 (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 * Callees:
 *     ?CommonHeapReAllocDefault@@YAJPEAX_K1PEAPEAX@Z @ 0x1800376E4 (-CommonHeapReAllocDefault@@YAJPEAX_K1PEAPEAX@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18003774C (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 */

int __fastcall Common::StringBuffer::SetCapacity(void **this, unsigned int a2)
{
  __int64 v2; // rdi
  unsigned int v4; // esi
  int result; // eax
  _WORD *v6; // rcx
  void *v7; // rcx
  _WORD *v8; // [rsp+40h] [rbp+18h] BYREF

  v2 = a2;
  if ( a2 > 0x3FFFFFFF )
    return -2147023613;
  if ( a2 )
  {
    v4 = a2 + 1;
    if ( a2 + 1 != *((_DWORD *)this + 4) )
    {
      result = CommonHeapReAllocDefault(this[1], 2LL * *((unsigned int *)this + 4), 2LL * v4, (void **)&v8);
      if ( result < 0 )
        return result;
      v6 = v8;
      this[1] = v8;
      *((_DWORD *)this + 4) = v4;
      if ( *(_DWORD *)this > (unsigned int)v2 )
      {
        *(_DWORD *)this = v2;
        v6[v2] = 0;
      }
      else if ( *(_DWORD *)this < (unsigned int)v2 && !*(_DWORD *)this )
      {
        *v6 = 0;
      }
    }
  }
  else
  {
    v7 = this[1];
    if ( v7 )
    {
      Common::GlobalHeap::Free(v7);
      this[1] = 0LL;
      *(_DWORD *)this = 0;
    }
    *((_DWORD *)this + 4) = 0;
  }
  return 0;
}
