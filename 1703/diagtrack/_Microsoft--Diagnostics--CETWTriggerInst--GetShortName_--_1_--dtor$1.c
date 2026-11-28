/*
 * XREFs of _Microsoft::Diagnostics::CETWTriggerInst::GetShortName_::_1_::dtor$1 @ 0x18008D0E6
 * Callers:
 *     <none>
 * Callees:
 *     ??1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800467D0 (--1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CETWTriggerInst::GetShortName_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~2u;
    Microsoft::Diagnostics::CWideStringStream::~CWideStringStream(a2 + 88);
  }
}
