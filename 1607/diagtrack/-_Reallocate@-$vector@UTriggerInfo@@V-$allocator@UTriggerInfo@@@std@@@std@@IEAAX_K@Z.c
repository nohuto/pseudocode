/*
 * XREFs of ?_Reallocate@?$vector@UTriggerInfo@@V?$allocator@UTriggerInfo@@@std@@@std@@IEAAX_K@Z @ 0x1800C57FC
 * Callers:
 *     ?_Reserve@?$vector@UTriggerInfo@@V?$allocator@UTriggerInfo@@@std@@@std@@IEAAX_K@Z @ 0x1800C59B0 (-_Reserve@-$vector@UTriggerInfo@@V-$allocator@UTriggerInfo@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800459F8 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??$_Uninit_move@PEAUTriggerInfo@@PEAU1@V?$allocator@UTriggerInfo@@@std@@U1@@std@@YAPEAUTriggerInfo@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UTriggerInfo@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800C2A64 (--$_Uninit_move@PEAUTriggerInfo@@PEAU1@V-$allocator@UTriggerInfo@@@std@@U1@@std@@YAPEAUTriggerIn.c)
 */

char *__fastcall std::vector<TriggerInfo>::_Reallocate(char **a1, unsigned __int64 a2)
{
  char *v4; // rax
  char *v5; // rdi
  __int64 v6; // rsi
  char *result; // rax
  char *v8; // [rsp+60h] [rbp+8h]

  v4 = (char *)std::_Allocate(a2, 0x228uLL);
  v5 = v4;
  v8 = v4;
  try
  {
    std::_Uninit_move<TriggerInfo *,TriggerInfo *,std::allocator<TriggerInfo>,TriggerInfo>(*a1, a1[1], v4);
  }
  catch ( ... )
  {
    std::_Deallocate(v8, a2, 0x228uLL);
    throw;
  }
  v6 = (a1[1] - *a1) / 552;
  if ( *a1 )
    std::_Deallocate(*a1, (a1[2] - *a1) / 552, 0x228uLL);
  a1[2] = &v5[552 * a2];
  result = &v5[552 * v6];
  a1[1] = result;
  *a1 = v5;
  return result;
}
