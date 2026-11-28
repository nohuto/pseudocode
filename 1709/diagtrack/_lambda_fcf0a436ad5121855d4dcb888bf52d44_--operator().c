/*
 * XREFs of _lambda_fcf0a436ad5121855d4dcb888bf52d44_::operator() @ 0x18000D9D8
 * Callers:
 *     wil::details::ScopeExitFn__lambda_fcf0a436ad5121855d4dcb888bf52d44___::_ScopeExitFn__lambda_fcf0a436ad5121855d4dcb888bf52d44___ @ 0x18000D970 (wil--details--ScopeExitFn__lambda_fcf0a436ad5121855d4dcb888bf52d44___--_ScopeExitFn__lambda_fcf0.c)
 *     ?CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV?$basic_string_view@GU?$char_traits@G@std@@@std@@0AEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEA_N22@Z @ 0x18000DA64 (-CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV-$basic_string_view@GU-$c.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGW4RemoveDirectoryOptions@234@@Z @ 0x180009FD0 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGW4RemoveDirectoryOpti.c)
 *     ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180043118 (-reset@-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@detai.c)
 */

void __fastcall lambda_fcf0a436ad5121855d4dcb888bf52d44_::operator()(__int64 a1)
{
  _QWORD *v2; // rcx
  const WCHAR *v3; // rcx
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *(_QWORD **)a1;
  if ( (unsigned __int64)(*v2 - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      v2,
      -1LL);
  v3 = *(const WCHAR **)(a1 + 8);
  if ( *((_QWORD *)v3 + 3) >= 8uLL )
    v3 = *(const WCHAR **)v3;
  v4 = Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(v3, 0);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      752LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
      (const char *)(unsigned int)v4);
}
