/*
 * XREFs of ?_Buy@?$vector@KV?$allocator@K@std@@@std@@AEAA_N_K@Z @ 0x18011E02C
 * Callers:
 *     ??0?$vector@IV?$allocator@_N@std@@@std@@QEAA@_KAEBIAEBV?$allocator@_N@1@@Z @ 0x1800F5168 (--0-$vector@IV-$allocator@_N@std@@@std@@QEAA@_KAEBIAEBV-$allocator@_N@1@@Z.c)
 *     ??0?$vector@KV?$allocator@K@std@@@std@@QEAA@_KAEBV?$allocator@K@1@@Z @ 0x18011DA08 (--0-$vector@KV-$allocator@K@std@@@std@@QEAA@_KAEBV-$allocator@K@1@@Z.c)
 *     ??0?$vector@KV?$allocator@K@std@@@std@@QEAA@_KAEBKAEBV?$allocator@K@1@@Z @ 0x180174748 (--0-$vector@KV-$allocator@K@std@@@std@@QEAA@_KAEBKAEBV-$allocator@K@1@@Z.c)
 *     ??$_Assign_range@PEAI@?$vector@IV?$allocator@_N@std@@@std@@AEAAXPEAI0Uforward_iterator_tag@1@@Z @ 0x180186928 (--$_Assign_range@PEAI@-$vector@IV-$allocator@_N@std@@@std@@AEAAXPEAI0Uforward_iterator_tag@1@@Z.c)
 *     ??0?$vector@IV?$allocator@_N@std@@@std@@QEAA@AEBV01@@Z @ 0x180188DDC (--0-$vector@IV-$allocator@_N@std@@@std@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x180004930 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 */

char __fastcall std::vector<unsigned long>::_Buy(_QWORD *a1, unsigned __int64 a2)
{
  char result; // al
  void *v5; // rax

  result = 0;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x3FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v5 = std::_Allocate(a2, 4uLL, 1);
    *a1 = v5;
    a1[1] = v5;
    result = 1;
    a1[2] = *a1 + 4 * a2;
  }
  return result;
}
