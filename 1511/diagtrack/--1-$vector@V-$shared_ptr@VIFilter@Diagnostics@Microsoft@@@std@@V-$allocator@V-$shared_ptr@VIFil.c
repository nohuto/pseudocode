/*
 * XREFs of ??1?$vector@V?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x1800CAC04
 * Callers:
 *     _Microsoft::Diagnostics::CScenarioDef::CScenarioDef_::_1_::dtor$9 @ 0x180094BC8 (_Microsoft--Diagnostics--CScenarioDef--CScenarioDef_--_1_--dtor$9.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::IFilter>>::~vector<std::shared_ptr<Microsoft::Diagnostics::IFilter>>(
        __int64 a1)
{
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IFilter>>::_Tidy(a1);
}
