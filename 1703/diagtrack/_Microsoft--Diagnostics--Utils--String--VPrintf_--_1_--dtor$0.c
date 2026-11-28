/*
 * XREFs of _Microsoft::Diagnostics::Utils::String::VPrintf_::_1_::dtor$0 @ 0x180170080
 * Callers:
 *     <none>
 * Callees:
 *     ??1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800467D0 (--1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::Utils::String::VPrintf_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 64) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 64) &= ~1u;
    Microsoft::Diagnostics::CWideStringStream::~CWideStringStream(*(_QWORD *)(a2 + 128));
  }
}
