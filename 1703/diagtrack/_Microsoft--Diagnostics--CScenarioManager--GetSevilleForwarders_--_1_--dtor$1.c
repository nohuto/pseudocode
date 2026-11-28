/*
 * XREFs of _Microsoft::Diagnostics::CScenarioManager::GetSevilleForwarders_::_1_::dtor$1 @ 0x18010C087
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x1800CAC2C (--1-$vector@V-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@VI.c)
 */

void __fastcall Microsoft::Diagnostics::CScenarioManager::GetSevilleForwarders_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::~vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>(*(void ***)(a2 + 88));
  }
}
