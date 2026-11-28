/*
 * XREFs of ??1?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800C0148
 * Callers:
 *     _Microsoft::Diagnostics::CScenarioStateModel::CScenarioStateModel_::_1_::dtor$8 @ 0x1800C005E (_Microsoft--Diagnostics--CScenarioStateModel--CScenarioStateModel_--_1_--dtor$8.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Destroy@?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@IEAAXPEAUScenarioPathTuple@Diagnostics@Microsoft@@0@Z @ 0x1800C1510 (-_Destroy@-$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V-$allocator@UScenarioPathTuple@Dia.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::ScenarioPathTuple>::~vector<Microsoft::Diagnostics::ScenarioPathTuple>(
        _QWORD *a1)
{
  if ( *a1 )
  {
    std::vector<Microsoft::Diagnostics::ScenarioPathTuple>::_Destroy(a1, *a1, a1[1]);
    std::_Deallocate((char *)*a1, (a1[2] - *a1) / 40LL, 0x28uLL);
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
}
