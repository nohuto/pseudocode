/*
 * XREFs of _Microsoft::Diagnostics::CXTokenIdentityProvider::GetAuthenticationIdentity_::_1_::dtor$1 @ 0x1800FC663
 * Callers:
 *     <none>
 * Callees:
 *     ??1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800467D0 (--1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CXTokenIdentityProvider::GetAuthenticationIdentity_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 96) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 96) &= ~1u;
    Microsoft::Diagnostics::CWideStringStream::~CWideStringStream(*(_QWORD *)(a2 + 200));
  }
}
