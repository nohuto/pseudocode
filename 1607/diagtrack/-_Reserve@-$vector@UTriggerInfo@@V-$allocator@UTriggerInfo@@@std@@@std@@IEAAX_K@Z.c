/*
 * XREFs of ?_Reserve@?$vector@UTriggerInfo@@V?$allocator@UTriggerInfo@@@std@@@std@@IEAAX_K@Z @ 0x1800C59B0
 * Callers:
 *     ?push_back@?$vector@UTriggerInfo@@V?$allocator@UTriggerInfo@@@std@@@std@@QEAAXAEBUTriggerInfo@@@Z @ 0x1800C5F34 (-push_back@-$vector@UTriggerInfo@@V-$allocator@UTriggerInfo@@@std@@@std@@QEAAXAEBUTriggerInfo@@@.c)
 * Callees:
 *     ?_Reallocate@?$vector@UTriggerInfo@@V?$allocator@UTriggerInfo@@@std@@@std@@IEAAX_K@Z @ 0x1800C57FC (-_Reallocate@-$vector@UTriggerInfo@@V-$allocator@UTriggerInfo@@@std@@@std@@IEAAX_K@Z.c)
 */

char *__fastcall std::vector<TriggerInfo>::_Reserve(__int64 a1)
{
  __int64 v1; // r8
  char *result; // rax
  __int64 v3; // rdx
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rdx

  v1 = *(_QWORD *)(a1 + 8);
  result = (char *)((unsigned __int64)((unsigned __int128)((*(_QWORD *)(a1 + 16) - v1) * (__int128)0x76B981DAE6076B99LL) >> 64) >> 63);
  if ( !((*(_QWORD *)(a1 + 16) - v1) / 552) )
  {
    v3 = (v1 - *(_QWORD *)a1) / 552;
    if ( v3 == 0x76B981DAE6076BLL )
      std::_Xlength_error("vector<T> too long");
    v4 = v3 + 1;
    v5 = (*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) / 552LL;
    if ( 0x76B981DAE6076BLL - (v5 >> 1) >= v5 )
      v6 = (v5 >> 1) + v5;
    else
      v6 = 0LL;
    if ( v6 < v4 )
      v6 = v4;
    return std::vector<TriggerInfo>::_Reallocate((char **)a1, v6);
  }
  return result;
}
