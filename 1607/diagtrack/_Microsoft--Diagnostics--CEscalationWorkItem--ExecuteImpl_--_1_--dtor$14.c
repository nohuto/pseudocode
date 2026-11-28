/*
 * XREFs of _Microsoft::Diagnostics::CEscalationWorkItem::ExecuteImpl_::_1_::dtor$14 @ 0x1800DD710
 * Callers:
 *     <none>
 * Callees:
 *     ??1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020550 (--1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CEscalationWorkItem::ExecuteImpl_::_1_::dtor_14(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 84) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 84) &= ~1u;
    Microsoft::Diagnostics::CWideStringStream::~CWideStringStream(
      (Microsoft::Diagnostics::CWideStringStream *)(a2 + 456),
      a2);
  }
}
