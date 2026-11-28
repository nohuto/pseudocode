/*
 * XREFs of _Microsoft::Diagnostics::CAppIdMetadata::QueryUserSidByProcess_::_1_::dtor$1 @ 0x180094CAC
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAA@XZ @ 0x1800B7500 (--1-$shared_ptr@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CAppIdMetadata::QueryUserSidByProcess_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return std::shared_ptr<std::wstring const>::~shared_ptr<std::wstring const>(*(_QWORD *)(a2 + 184));
  }
  return result;
}
