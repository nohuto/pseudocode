/*
 * XREFs of _Microsoft::Diagnostics::CGetFileInfoActionDef::WriteFileInfoMatchingQuery_::_1_::dtor$2 @ 0x180197722
 * Callers:
 *     <none>
 * Callees:
 *     ??1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800467D0 (--1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CGetFileInfoActionDef::WriteFileInfoMatchingQuery_::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~2u;
    Microsoft::Diagnostics::CWideStringStream::~CWideStringStream(a2 + 144);
  }
}
