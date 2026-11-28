/*
 * XREFs of _Microsoft::Diagnostics::Utils::String::AddEnvironmentVariableToBlock_::_1_::dtor$0 @ 0x1801AAF48
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@GV?$allocator@G@std@@@std@@QEAA@XZ @ 0x180189194 (--1-$vector@GV-$allocator@G@std@@@std@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::AddEnvironmentVariableToBlock_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return std::vector<unsigned short>::~vector<unsigned short>(*(_QWORD *)(a2 + 128));
  }
  return result;
}
