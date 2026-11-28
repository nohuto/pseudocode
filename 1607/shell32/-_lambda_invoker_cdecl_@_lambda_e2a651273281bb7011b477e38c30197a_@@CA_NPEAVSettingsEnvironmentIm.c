/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_e2a651273281bb7011b477e38c30197a_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x180532500
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _lambda_e2a651273281bb7011b477e38c30197a_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  if ( !*((_BYTE *)a1 + 2560) && (*((int (__fastcall **)(char *))a1 + 322))((char *)a1 + 2561) >= 0 )
    *((_BYTE *)a1 + 2560) = 1;
  return *((_BYTE *)a1 + 2561);
}
