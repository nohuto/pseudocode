/*
 * XREFs of ??0?$vector@EV?$allocator@E@std@@@std@@QEAA@AEBV01@@Z @ 0x180179C60
 * Callers:
 *     ??$_Uninitialized_copy_al_unchecked@PEAVProperty@NetSetup2@@PEAV12@V?$allocator@VProperty@NetSetup2@@@std@@@std@@YAPEAVProperty@NetSetup2@@PEAV12@00AEAU?$_Wrap_alloc@V?$allocator@VProperty@NetSetup2@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x1801799C4 (--$_Uninitialized_copy_al_unchecked@PEAVProperty@NetSetup2@@PEAV12@V-$allocator@VProperty@NetSet.c)
 * Callees:
 *     ?_Buy@?$vector@EV?$allocator@E@std@@@std@@AEAA_N_K@Z @ 0x1800428E4 (-_Buy@-$vector@EV-$allocator@E@std@@@std@@AEAA_N_K@Z.c)
 */

__int64 __fastcall std::vector<unsigned char>::vector<unsigned char>(__int64 a1, __int64 a2)
{
  char *v4; // rdi
  size_t v5; // rbx

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( std::vector<unsigned char>::_Buy((_QWORD *)a1, *(_QWORD *)(a2 + 8) - *(_QWORD *)a2) )
  {
    try
    {
      v4 = *(char **)a1;
      v5 = *(_QWORD *)(a2 + 8) - *(_QWORD *)a2;
      memmove(*(void **)a1, *(const void **)a2, v5);
      *(_QWORD *)(a1 + 8) = &v4[v5];
    }
    catch ( ... )
    {
      std::vector<enum StorageBufferType>::_Tidy(a1);
      throw;
    }
  }
  return a1;
}
