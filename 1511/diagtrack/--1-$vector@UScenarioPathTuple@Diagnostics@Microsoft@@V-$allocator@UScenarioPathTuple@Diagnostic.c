/*
 * XREFs of ??1?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800CABC4
 * Callers:
 *     _Microsoft::Diagnostics::CScenarioStateModel::CScenarioStateModel_::_1_::dtor$8 @ 0x180094E1C (_Microsoft--Diagnostics--CScenarioStateModel--CScenarioStateModel_--_1_--dtor$8.c)
 * Callees:
 *     ?_Destroy@?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@IEAAXPEAUScenarioPathTuple@Diagnostics@Microsoft@@0@Z @ 0x180066484 (-_Destroy@-$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V-$allocator@UScenarioPathTuple@Dia.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::ScenarioPathTuple>::~vector<Microsoft::Diagnostics::ScenarioPathTuple>(
        __int64 *a1)
{
  if ( *a1 )
  {
    std::vector<Microsoft::Diagnostics::ScenarioPathTuple>::_Destroy((__int64)a1, *a1, a1[1]);
    operator delete((void *)*a1);
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
}
