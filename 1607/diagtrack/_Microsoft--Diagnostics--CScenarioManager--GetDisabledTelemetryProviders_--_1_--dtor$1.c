/*
 * XREFs of _Microsoft::Diagnostics::CScenarioManager::GetDisabledTelemetryProviders_::_1_::dtor$1 @ 0x180058613
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA@XZ @ 0x18007D76C (--1-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CScenarioManager::GetDisabledTelemetryProviders_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return std::vector<_GUID>::~vector<_GUID>(*(_QWORD *)(a2 + 72));
  }
  return result;
}
