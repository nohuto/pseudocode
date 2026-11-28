/*
 * XREFs of wil::details::ScopeExitFn__lambda_a625627173acb1ec1e0c345affd44229___::_ScopeExitFn__lambda_a625627173acb1ec1e0c345affd44229___ @ 0x1800838B4
 * Callers:
 *     _Microsoft::Diagnostics::CGetShutdownTraceActionDef::Execute_::_1_::dtor$1 @ 0x180083E0A (_Microsoft--Diagnostics--CGetShutdownTraceActionDef--Execute_--_1_--dtor$1.c)
 * Callees:
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x18003450C (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180034608 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x1800D2B14 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_a625627173acb1ec1e0c345affd44229___::_ScopeExitFn__lambda_a625627173acb1ec1e0c345affd44229___(
        __int64 a1)
{
  Microsoft::Diagnostics::CWideStringStream *v1; // rcx
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  Microsoft::Diagnostics::CWideStringStream *v3; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    v1 = **(Microsoft::Diagnostics::CWideStringStream ***)a1;
    if ( v1 )
    {
      appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
                   v1,
                   L"Could not get file for shutdown trace with hash:",
                   0x30uLL);
      v3 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(appended);
      Microsoft::Diagnostics::CWideStringStream::operator<<(v3);
    }
  }
}
