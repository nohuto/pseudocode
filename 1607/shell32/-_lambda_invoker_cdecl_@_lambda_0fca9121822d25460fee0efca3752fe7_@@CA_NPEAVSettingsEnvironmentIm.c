/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_0fca9121822d25460fee0efca3752fe7_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x180532100
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _lambda_0fca9121822d25460fee0efca3752fe7_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  if ( !*((_BYTE *)a1 + 2912) && (*((int (__fastcall **)(char *))a1 + 366))((char *)a1 + 2913) >= 0 )
    *((_BYTE *)a1 + 2912) = 1;
  return *((_BYTE *)a1 + 2913);
}
