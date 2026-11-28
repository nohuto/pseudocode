/*
 * XREFs of _Microsoft::Diagnostics::MatchEngine::GenerateScenarioCompletionEvent_::_1_::dtor$20 @ 0x1800DB401
 * Callers:
 *     <none>
 * Callees:
 *     ??1ValueTypePair@@QEAA@XZ @ 0x180098D40 (--1ValueTypePair@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::MatchEngine::GenerateScenarioCompletionEvent_::_1_::dtor_20(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 292) & 0x80000) != 0 )
  {
    *(_DWORD *)(a2 + 292) &= ~0x80000u;
    ValueTypePair::~ValueTypePair(a2 + 1304);
  }
}
