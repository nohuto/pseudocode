/*
 * XREFs of _Microsoft::Diagnostics::CRADARAction::Execute_::_1_::dtor$6 @ 0x1800F6EE9
 * Callers:
 *     <none>
 * Callees:
 *     ??1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180038ED0 (--1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CRADARAction::Execute_::_1_::dtor_6(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 80) & 4) != 0 )
  {
    *(_DWORD *)(a2 + 80) &= ~4u;
    Microsoft::Diagnostics::CWideStringStream::~CWideStringStream(
      (Microsoft::Diagnostics::CWideStringStream *)(a2 + 288),
      a2);
  }
}
