/*
 * XREFs of wil::details::ScopeExitFn__lambda_3a494d2fb4a7278b85a53a7bc9f55eb8___::_ScopeExitFn__lambda_3a494d2fb4a7278b85a53a7bc9f55eb8___ @ 0x180013550
 * Callers:
 *     _Microsoft::Diagnostics::GetShutdownTraceActionDef::Execute_::_1_::dtor$1 @ 0x180013AD3 (_Microsoft--Diagnostics--GetShutdownTraceActionDef--Execute_--_1_--dtor$1.c)
 * Callees:
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180031318 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18003B024 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x180095BC8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_3a494d2fb4a7278b85a53a7bc9f55eb8___::_ScopeExitFn__lambda_3a494d2fb4a7278b85a53a7bc9f55eb8___(
        __int64 a1)
{
  Microsoft::Diagnostics::WideStringStream *v1; // rcx
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  Microsoft::Diagnostics::WideStringStream *v3; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    v1 = **(Microsoft::Diagnostics::WideStringStream ***)a1;
    if ( v1 )
    {
      appended = Microsoft::Diagnostics::WideStringStream::AppendString(
                   v1,
                   L"Could not get file for shutdown trace with hash:",
                   0x30uLL);
      v3 = (Microsoft::Diagnostics::WideStringStream *)Microsoft::Diagnostics::WideStringStream::operator<<(appended);
      Microsoft::Diagnostics::WideStringStream::operator<<(v3);
    }
  }
}
