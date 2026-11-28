/*
 * XREFs of ?_Change_array@?$vector@UTriggerInfo@@V?$allocator@UTriggerInfo@@@std@@@std@@AEAAXQEAUTriggerInfo@@_K1@Z @ 0x1801166CC
 * Callers:
 *     ??$emplace_back@AEBUTriggerInfo@@@?$vector@UTriggerInfo@@V?$allocator@UTriggerInfo@@@std@@@std@@QEAAXAEBUTriggerInfo@@@Z @ 0x18011310C (--$emplace_back@AEBUTriggerInfo@@@-$vector@UTriggerInfo@@V-$allocator@UTriggerInfo@@@std@@@std@@.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

__int64 __fastcall std::vector<TriggerInfo>::_Change_array(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char *v6; // rcx
  __int64 result; // rax

  v6 = *(char **)a1;
  if ( v6 )
    std::_Deallocate(v6, (*(_QWORD *)(a1 + 16) - (_QWORD)v6) / 552LL, 0x228uLL);
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a2 + 552 * a3;
  result = a2 + 552 * a4;
  *(_QWORD *)(a1 + 16) = result;
  return result;
}
