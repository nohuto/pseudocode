/*
 * XREFs of _GetCapabilityNameLanguagePair_::_1_::dtor$5 @ 0x180111153
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$pair@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@I@std@@QEAA@XZ @ 0x18027F5F4 (--1-$pair@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@std@@I@std@.c)
 */

__int64 __fastcall GetCapabilityNameLanguagePair_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 80) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 80) &= ~1u;
    return std::pair<std::pair<std::wstring,std::wstring>,unsigned int>::~pair<std::pair<std::wstring,std::wstring>,unsigned int>(*(_QWORD *)(a2 + 112));
  }
  return result;
}
