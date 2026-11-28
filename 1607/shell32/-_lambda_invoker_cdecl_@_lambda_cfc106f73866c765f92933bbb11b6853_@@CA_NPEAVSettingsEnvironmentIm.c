/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_cfc106f73866c765f92933bbb11b6853_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x180532380
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _lambda_cfc106f73866c765f92933bbb11b6853_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  if ( !*((_BYTE *)a1 + 2528) && (*((int (__fastcall **)(char *))a1 + 318))((char *)a1 + 2529) >= 0 )
    *((_BYTE *)a1 + 2528) = 1;
  return *((_BYTE *)a1 + 2529);
}
