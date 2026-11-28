/*
 * XREFs of ?_Buy@?$vector@IV?$allocator@_N@std@@@std@@AEAA_N_K@Z @ 0x18012D3DC
 * Callers:
 *     ??0?$vector@IV?$allocator@_N@std@@@std@@QEAA@_KAEBIAEBV?$allocator@_N@1@@Z @ 0x18012BAF8 (--0-$vector@IV-$allocator@_N@std@@@std@@QEAA@_KAEBIAEBV-$allocator@_N@1@@Z.c)
 *     ??$_Assign_range@PEAI@?$vector@IV?$allocator@_N@std@@@std@@AEAAXPEAI0Uforward_iterator_tag@1@@Z @ 0x1801738D4 (--$_Assign_range@PEAI@-$vector@IV-$allocator@_N@std@@@std@@AEAAXPEAI0Uforward_iterator_tag@1@@Z.c)
 *     ??0?$_Bt_state_t@PEBG@std@@QEAA@AEBV01@@Z @ 0x18017592C (--0-$_Bt_state_t@PEBG@std@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 */

char __fastcall std::vector<unsigned int>::_Buy(_QWORD *a1, unsigned __int64 a2)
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
    v5 = std::_Allocate(a2, 4uLL);
    *a1 = v5;
    a1[1] = v5;
    result = 1;
    a1[2] = *a1 + 4 * a2;
  }
  return result;
}
