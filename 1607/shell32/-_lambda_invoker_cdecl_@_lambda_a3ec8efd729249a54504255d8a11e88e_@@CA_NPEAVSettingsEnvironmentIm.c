/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_a3ec8efd729249a54504255d8a11e88e_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x180532010
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _lambda_a3ec8efd729249a54504255d8a11e88e_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  if ( !*((_BYTE *)a1 + 1216) && (*((int (__fastcall **)(char *))a1 + 154))((char *)a1 + 1217) >= 0 )
    *((_BYTE *)a1 + 1216) = 1;
  return *((_BYTE *)a1 + 1217) == 0;
}
