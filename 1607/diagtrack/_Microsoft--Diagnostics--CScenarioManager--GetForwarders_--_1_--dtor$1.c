/*
 * XREFs of _Microsoft::Diagnostics::CScenarioManager::GetForwarders_::_1_::dtor$1 @ 0x180058930
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x18007DAA4 (--1-$vector@V-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@VI.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CScenarioManager::GetForwarders_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return std::vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::~vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>(*(_QWORD *)(a2 + 88));
  }
  return result;
}
