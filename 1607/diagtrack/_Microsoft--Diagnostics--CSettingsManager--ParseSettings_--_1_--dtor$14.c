/*
 * XREFs of _Microsoft::Diagnostics::CSettingsManager::ParseSettings_::_1_::dtor$14 @ 0x1800A3115
 * Callers:
 *     <none>
 * Callees:
 *     ??1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020550 (--1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CSettingsManager::ParseSettings_::_1_::dtor_14(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 68) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 68) &= ~2u;
    Microsoft::Diagnostics::CWideStringStream::~CWideStringStream(
      (Microsoft::Diagnostics::CWideStringStream *)(a2 + 456),
      a2);
  }
}
