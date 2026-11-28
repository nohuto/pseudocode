/*
 * XREFs of _Microsoft::Diagnostics::CScenarioManager::ConstructThreadWaitHandles_::_1_::dtor$1 @ 0x18008E3CE
 * Callers:
 *     <none>
 * Callees:
 *     ??1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180038ED0 (--1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CScenarioManager::ConstructThreadWaitHandles_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    Microsoft::Diagnostics::CWideStringStream::~CWideStringStream(
      (Microsoft::Diagnostics::CWideStringStream *)(a2 + 208),
      a2);
  }
}
