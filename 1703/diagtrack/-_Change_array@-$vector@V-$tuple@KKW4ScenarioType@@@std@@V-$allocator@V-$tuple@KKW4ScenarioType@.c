/*
 * XREFs of ?_Change_array@?$vector@V?$tuple@KKW4ScenarioType@@@std@@V?$allocator@V?$tuple@KKW4ScenarioType@@@std@@@2@@std@@AEAAXQEAV?$tuple@KKW4ScenarioType@@@2@_K1@Z @ 0x1801211CC
 * Callers:
 *     ??$emplace_back@V?$tuple@KKW4ScenarioType@@@std@@@?$vector@V?$tuple@KKW4ScenarioType@@@std@@V?$allocator@V?$tuple@KKW4ScenarioType@@@std@@@2@@std@@QEAAX$$QEAV?$tuple@KKW4ScenarioType@@@1@@Z @ 0x18011EC44 (--$emplace_back@V-$tuple@KKW4ScenarioType@@@std@@@-$vector@V-$tuple@KKW4ScenarioType@@@std@@V-$a.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

__int64 __fastcall std::vector<std::tuple<unsigned long,unsigned long,enum ScenarioType>>::_Change_array(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char *v6; // rcx
  __int64 result; // rax

  v6 = *(char **)a1;
  if ( v6 )
    std::_Deallocate(v6, (*(_QWORD *)(a1 + 16) - (_QWORD)v6) / 12LL, 0xCuLL);
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a2 + 12 * a3;
  result = 3 * a4;
  *(_QWORD *)(a1 + 16) = a2 + 12 * a4;
  return result;
}
