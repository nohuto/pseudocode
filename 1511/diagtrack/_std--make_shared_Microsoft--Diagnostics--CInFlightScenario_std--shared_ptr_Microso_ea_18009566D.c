/*
 * XREFs of _std::make_shared_Microsoft::Diagnostics::CInFlightScenario_std::shared_ptr_Microsoft::Diagnostics::IScenarioDef__const_&___ptr64__::_1_::dtor$1 @ 0x18009566D
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1800B757C (--1-$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 */

__int64 __fastcall std::make_shared_Microsoft::Diagnostics::CInFlightScenario_std::shared_ptr_Microsoft::Diagnostics::IScenarioDef__const_____ptr64__::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>::~shared_ptr<Microsoft::Diagnostics::CInFlightScenario>(*(_QWORD *)(a2 + 64));
  }
  return result;
}
