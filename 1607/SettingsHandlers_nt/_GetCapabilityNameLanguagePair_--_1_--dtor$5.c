/*
 * XREFs of _GetCapabilityNameLanguagePair_::_1_::dtor$5 @ 0x180129D1C
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@QEAA@XZ @ 0x18029C590 (--1-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@std@@QEAA@XZ.c)
 */

__int64 __fastcall GetCapabilityNameLanguagePair_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 64) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 64) &= ~1u;
    return std::pair<std::wstring,std::wstring>::~pair<std::wstring,std::wstring>(*(_QWORD *)(a2 + 112));
  }
  return result;
}
