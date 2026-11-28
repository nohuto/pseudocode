/*
 * XREFs of _CbsFeature::GetDependencies_CbsLanguageFeature__::_1_::dtor$0 @ 0x1801370CE
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAA@XZ @ 0x180121C3C (--1-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@QEAA@XZ.c)
 */

__int64 __fastcall CbsFeature::GetDependencies_CbsLanguageFeature__::_1_::dtor_0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 48) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    return std::vector<CbsLanguageFeature>::~vector<CbsLanguageFeature>(*(_QWORD *)(a2 + 120));
  }
  return result;
}
