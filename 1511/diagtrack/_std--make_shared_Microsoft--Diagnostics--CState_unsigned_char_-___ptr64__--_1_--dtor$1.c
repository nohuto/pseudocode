/*
 * XREFs of _std::make_shared_Microsoft::Diagnostics::CState_unsigned_char_&___ptr64__::_1_::dtor$1 @ 0x180094D0A
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1800CAB9C (--1-$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 */

__int64 __fastcall std::make_shared_Microsoft::Diagnostics::CState_unsigned_char_____ptr64__::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return std::shared_ptr<Microsoft::Diagnostics::CState>::~shared_ptr<Microsoft::Diagnostics::CState>(*(_QWORD *)(a2 + 64));
  }
  return result;
}
