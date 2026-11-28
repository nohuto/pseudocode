/*
 * XREFs of _Microsoft::Diagnostics::MatchEngine::GenerateScenarioCompletionEvent_::_1_::dtor$9 @ 0x1800DB1DB
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x1800034C0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::MatchEngine::GenerateScenarioCompletionEvent_::_1_::dtor_9(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 292) & 0x100) != 0 )
  {
    *(_DWORD *)(a2 + 292) &= ~0x100u;
    std::wstring::~wstring((unsigned __int64 *)(a2 + 696));
  }
}
