/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_912713c4f13bdc119147355c6dfbbc64_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x180531E10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _lambda_912713c4f13bdc119147355c6dfbbc64_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  if ( !*((_BYTE *)a1 + 3168) && (*((int (__fastcall **)(char *))a1 + 398))((char *)a1 + 3169) >= 0 )
    *((_BYTE *)a1 + 3168) = 1;
  return *((_BYTE *)a1 + 3169);
}
