/*
 * XREFs of _Microsoft::Diagnostics::Utils::FileSystem::ReadLinesFromFile_::_1_::dtor$17 @ 0x18005FF1A
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@XZ @ 0x180004E98 (--1-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$basic_.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::ReadLinesFromFile_::_1_::dtor_17(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return std::vector<std::wstring>::~vector<std::wstring>();
  }
  return result;
}
