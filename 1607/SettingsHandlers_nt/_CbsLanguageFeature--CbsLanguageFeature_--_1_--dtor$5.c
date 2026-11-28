/*
 * XREFs of _CbsLanguageFeature::CbsLanguageFeature_::_1_::dtor$5 @ 0x180127333
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@QEAA@XZ @ 0x1800BA730 (--1-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@H@std@@QEAA@XZ.c)
 */

void __fastcall CbsLanguageFeature::CbsLanguageFeature_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    std::pair<std::wstring,int>::~pair<std::wstring,int>((_QWORD *)(a2 + 224));
  }
}
