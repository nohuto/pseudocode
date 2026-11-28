/*
 * XREFs of _Microsoft::Diagnostics::CMatchEngine::GenerateScenarioCompletionEvent_::_1_::dtor$3 @ 0x1800C8CE4
 * Callers:
 *     <none>
 * Callees:
 *     ??1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020550 (--1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CMatchEngine::GenerateScenarioCompletionEvent_::_1_::dtor_3(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 292) & 4) != 0 )
  {
    *(_DWORD *)(a2 + 292) &= ~4u;
    Microsoft::Diagnostics::CWideStringStream::~CWideStringStream(
      (Microsoft::Diagnostics::CWideStringStream *)(a2 + 856),
      a2);
  }
}
