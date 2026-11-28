/*
 * XREFs of _Microsoft::Diagnostics::Utils::AddEnvironmentVariableToBlock_::_1_::dtor$0 @ 0x180138931
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@GV?$allocator@G@std@@@std@@QEAA@XZ @ 0x1801180DC (--1-$vector@GV-$allocator@G@std@@@std@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::AddEnvironmentVariableToBlock_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 48) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    return std::vector<unsigned short>::~vector<unsigned short>(*(_QWORD *)(a2 + 144));
  }
  return result;
}
