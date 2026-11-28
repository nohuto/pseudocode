/*
 * XREFs of ?_Reserve@?$vector@UTriggerInfo@@V?$allocator@UTriggerInfo@@@std@@@std@@IEAAX_K@Z @ 0x1800D53C0
 * Callers:
 *     ?push_back@?$vector@UTriggerInfo@@V?$allocator@UTriggerInfo@@@std@@@std@@QEAAXAEBUTriggerInfo@@@Z @ 0x1800D5490 (-push_back@-$vector@UTriggerInfo@@V-$allocator@UTriggerInfo@@@std@@@std@@QEAAXAEBUTriggerInfo@@@.c)
 * Callees:
 *     ?JsonThrowLengthError@@YAXPEBD@Z @ 0x180089C5C (-JsonThrowLengthError@@YAXPEBD@Z.c)
 *     ?_Reallocate@?$vector@UTriggerInfo@@V?$allocator@UTriggerInfo@@@std@@@std@@IEAAX_K@Z @ 0x1800D52C4 (-_Reallocate@-$vector@UTriggerInfo@@V-$allocator@UTriggerInfo@@@std@@@std@@IEAAX_K@Z.c)
 */

_OWORD *__fastcall std::vector<TriggerInfo>::_Reserve(__int64 a1)
{
  __int64 v1; // r8
  _OWORD *result; // rax
  __int64 v3; // rdx
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rdx

  v1 = *(_QWORD *)(a1 + 8);
  result = (_OWORD *)((unsigned __int64)((unsigned __int128)((*(_QWORD *)(a1 + 16) - v1) * (__int128)0x76B981DAE6076B99LL) >> 64) >> 63);
  if ( !((*(_QWORD *)(a1 + 16) - v1) / 552) )
  {
    v3 = (v1 - *(_QWORD *)a1) / 552;
    if ( v3 == 0x76B981DAE6076BLL )
      JsonThrowLengthError("vector<T> too long");
    v4 = v3 + 1;
    v5 = (*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) / 552LL;
    if ( 0x76B981DAE6076BLL - (v5 >> 1) >= v5 )
      v6 = (v5 >> 1) + v5;
    else
      v6 = 0LL;
    if ( v6 < v4 )
      v6 = v4;
    return std::vector<TriggerInfo>::_Reallocate((void **)a1, v6);
  }
  return result;
}
