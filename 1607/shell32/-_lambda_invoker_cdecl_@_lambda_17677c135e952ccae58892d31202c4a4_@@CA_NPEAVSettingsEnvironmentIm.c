/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_17677c135e952ccae58892d31202c4a4_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x180015400
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _lambda_17677c135e952ccae58892d31202c4a4_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  if ( !*((_BYTE *)a1 + 3008) && (*((int (__fastcall **)(char *))a1 + 378))((char *)a1 + 3009) >= 0 )
    *((_BYTE *)a1 + 3008) = 1;
  return *((_BYTE *)a1 + 3009);
}
