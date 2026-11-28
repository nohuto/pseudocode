/*
 * XREFs of ??1?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x1800C2058
 * Callers:
 *     _Microsoft::Diagnostics::CScenarioDef::CScenarioDef_::_1_::dtor$10 @ 0x180094BDB (_Microsoft--Diagnostics--CScenarioDef--CScenarioDef_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::CScenarioDef::CScenarioDef_::_1_::dtor$11 @ 0x180094BEE (_Microsoft--Diagnostics--CScenarioDef--CScenarioDef_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::CScenarioDef::CScenarioDef_::_1_::dtor$12 @ 0x180094C01 (_Microsoft--Diagnostics--CScenarioDef--CScenarioDef_--_1_--dtor$12.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::IAction>>::~vector<std::shared_ptr<Microsoft::Diagnostics::IAction>>(
        __int64 a1)
{
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IAction>>::_Tidy(a1);
}
