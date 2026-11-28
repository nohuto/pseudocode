/*
 * XREFs of _std::make_shared_Microsoft::Diagnostics::CScenarioStateModel__::_1_::dtor$1 @ 0x1800980EA
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1800C01C0 (--1-$shared_ptr@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 */

__int64 __fastcall std::make_shared_Microsoft::Diagnostics::CScenarioStateModel__::_1_::dtor_1(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return std::shared_ptr<Microsoft::Diagnostics::CScenarioStateModel>::~shared_ptr<Microsoft::Diagnostics::CScenarioStateModel>(*(_QWORD *)(a2 + 64));
  }
  return result;
}
