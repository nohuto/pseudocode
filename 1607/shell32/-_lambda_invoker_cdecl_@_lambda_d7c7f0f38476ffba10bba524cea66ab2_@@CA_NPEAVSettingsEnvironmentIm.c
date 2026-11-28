/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_d7c7f0f38476ffba10bba524cea66ab2_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x18001AF60
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _lambda_d7c7f0f38476ffba10bba524cea66ab2_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  if ( !*((_BYTE *)a1 + 1024) && (*((int (__fastcall **)(char *))a1 + 130))((char *)a1 + 1025) >= 0 )
    *((_BYTE *)a1 + 1024) = 1;
  return *((_BYTE *)a1 + 1025);
}
