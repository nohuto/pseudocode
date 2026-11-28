/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_9cb8e0a0ca643ddb992330a9e1a1fa3e_@@@details@wil@@QEAA@XZ @ 0x1800DAAA4
 * Callers:
 *     _Microsoft::Diagnostics::CEscalationWorkItem::CopyDiagnosticDirectory_::_1_::dtor$9 @ 0x1800DBA26 (_Microsoft--Diagnostics--CEscalationWorkItem--CopyDiagnosticDirectory_--_1_--dtor$9.c)
 * Callees:
 *     ?RecursivelyDeleteDirectory@Utils@Diagnostics@Microsoft@@SAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1800966B0 (-RecursivelyDeleteDirectory@Utils@Diagnostics@Microsoft@@SAJAEAV-$unique_any_t@V-$unique_storage.c)
 */

unsigned __int64 __fastcall wil::details::ScopeExitFn<_lambda_9cb8e0a0ca643ddb992330a9e1a1fa3e_>::~ScopeExitFn<_lambda_9cb8e0a0ca643ddb992330a9e1a1fa3e_>(
        __int64 a1)
{
  HANDLE *v1; // rcx
  unsigned __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    v1 = *(HANDLE **)a1;
    result = (unsigned __int64)*v1 - 1;
    if ( result <= 0xFFFFFFFFFFFFFFFDuLL )
      return Microsoft::Diagnostics::Utils::RecursivelyDeleteDirectory(v1);
  }
  return result;
}
