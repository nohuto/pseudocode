/*
 * XREFs of _UserLanguages::GetAllUsersLanguages_::_1_::dtor$1 @ 0x180110EB5
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@XZ @ 0x1800F5ED4 (--1-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$$CBV.c)
 */

__int64 __fastcall UserLanguages::GetAllUsersLanguages_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return std::vector<std::wstring const>::~vector<std::wstring const,std::allocator<std::wstring const>>(*(_QWORD *)(a2 + 136));
  }
  return result;
}
