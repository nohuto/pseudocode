/*
 * XREFs of _Microsoft::Diagnostics::CMatchEngine::GenerateScenarioCompletionEvent_::_1_::dtor$7 @ 0x180119945
 * Callers:
 *     <none>
 * Callees:
 *     ??1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800467D0 (--1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CMatchEngine::GenerateScenarioCompletionEvent_::_1_::dtor_7(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 292) & 0x40) != 0 )
  {
    *(_DWORD *)(a2 + 292) &= ~0x40u;
    Microsoft::Diagnostics::CWideStringStream::~CWideStringStream(a2 + 752);
  }
}
