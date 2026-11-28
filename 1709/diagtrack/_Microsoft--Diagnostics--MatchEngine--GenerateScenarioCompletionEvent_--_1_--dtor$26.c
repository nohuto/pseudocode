/*
 * XREFs of _Microsoft::Diagnostics::MatchEngine::GenerateScenarioCompletionEvent_::_1_::dtor$26 @ 0x1800DB52D
 * Callers:
 *     <none>
 * Callees:
 *     ??1ValueTypePair@@QEAA@XZ @ 0x180098D40 (--1ValueTypePair@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::MatchEngine::GenerateScenarioCompletionEvent_::_1_::dtor_26(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 292) & 0x2000000) != 0 )
  {
    *(_DWORD *)(a2 + 292) &= ~0x2000000u;
    ValueTypePair::~ValueTypePair(a2 + 1064);
  }
}
