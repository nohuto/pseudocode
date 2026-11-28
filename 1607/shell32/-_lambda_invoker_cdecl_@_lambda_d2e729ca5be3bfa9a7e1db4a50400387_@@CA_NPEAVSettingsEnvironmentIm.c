/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_d2e729ca5be3bfa9a7e1db4a50400387_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x1805323D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _lambda_d2e729ca5be3bfa9a7e1db4a50400387_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  if ( !*((_BYTE *)a1 + 1440) && (*((int (__fastcall **)(char *))a1 + 182))((char *)a1 + 1441) >= 0 )
    *((_BYTE *)a1 + 1440) = 1;
  return *((_BYTE *)a1 + 1441) == 0;
}
