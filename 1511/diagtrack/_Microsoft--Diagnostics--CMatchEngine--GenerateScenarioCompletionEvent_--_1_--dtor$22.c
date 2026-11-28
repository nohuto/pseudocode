/*
 * XREFs of _Microsoft::Diagnostics::CMatchEngine::GenerateScenarioCompletionEvent_::_1_::dtor$22 @ 0x180095F8F
 * Callers:
 *     <none>
 * Callees:
 *     ??1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180038ED0 (--1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CMatchEngine::GenerateScenarioCompletionEvent_::_1_::dtor_22(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 292) & 0x200000) != 0 )
  {
    *(_DWORD *)(a2 + 292) &= ~0x200000u;
    Microsoft::Diagnostics::CWideStringStream::~CWideStringStream(
      (Microsoft::Diagnostics::CWideStringStream *)(a2 + 1376),
      a2);
  }
}
