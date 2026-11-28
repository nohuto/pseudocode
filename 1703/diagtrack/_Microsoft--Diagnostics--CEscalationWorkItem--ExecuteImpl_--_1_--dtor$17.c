/*
 * XREFs of _Microsoft::Diagnostics::CEscalationWorkItem::ExecuteImpl_::_1_::dtor$17 @ 0x18013255F
 * Callers:
 *     <none>
 * Callees:
 *     ??1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800467D0 (--1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CEscalationWorkItem::ExecuteImpl_::_1_::dtor_17(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 124) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 124) &= ~1u;
    Microsoft::Diagnostics::CWideStringStream::~CWideStringStream(a2 + 1488);
  }
}
