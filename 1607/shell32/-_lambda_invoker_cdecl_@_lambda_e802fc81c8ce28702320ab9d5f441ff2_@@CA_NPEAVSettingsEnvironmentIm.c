/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_e802fc81c8ce28702320ab9d5f441ff2_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x180532670
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _lambda_e802fc81c8ce28702320ab9d5f441ff2_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  if ( !*((_BYTE *)a1 + 2272) && (*((int (__fastcall **)(char *))a1 + 286))((char *)a1 + 2273) >= 0 )
    *((_BYTE *)a1 + 2272) = 1;
  return *((_BYTE *)a1 + 2273);
}
