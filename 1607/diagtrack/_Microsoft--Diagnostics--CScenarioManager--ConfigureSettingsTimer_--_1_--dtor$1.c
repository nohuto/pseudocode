/*
 * XREFs of _Microsoft::Diagnostics::CScenarioManager::ConfigureSettingsTimer_::_1_::dtor$1 @ 0x1800586E8
 * Callers:
 *     <none>
 * Callees:
 *     ??1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020550 (--1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CScenarioManager::ConfigureSettingsTimer_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 60) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 60) &= ~1u;
    Microsoft::Diagnostics::CWideStringStream::~CWideStringStream(
      (Microsoft::Diagnostics::CWideStringStream *)(a2 + 176),
      a2);
  }
}
