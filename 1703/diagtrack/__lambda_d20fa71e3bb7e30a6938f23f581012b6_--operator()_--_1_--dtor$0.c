/*
 * XREFs of __lambda_d20fa71e3bb7e30a6938f23f581012b6_::operator()_::_1_::dtor$0 @ 0x1800CEDB6
 * Callers:
 *     <none>
 * Callees:
 *     ??1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800467D0 (--1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall _lambda_d20fa71e3bb7e30a6938f23f581012b6_::operator()_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    Microsoft::Diagnostics::CWideStringStream::~CWideStringStream(a2 + 48);
  }
}
