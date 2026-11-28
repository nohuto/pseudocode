/*
 * XREFs of _std::make_pair_unsigned_long_const_&___ptr64_Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo_const_&___ptr64__::_1_::dtor$1 @ 0x180092E91
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$pair@KUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1800DD19C (--1-$pair@KUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 */

__int64 __fastcall std::make_pair_unsigned_long_const_____ptr64_Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo_const_____ptr64__::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return std::pair<unsigned long,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>::~pair<unsigned long,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>(*(_QWORD *)(a2 + 48));
  }
  return result;
}
