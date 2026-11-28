/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_a9fdd7755e878f926b48a2d7db2b7935_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x180532150
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _lambda_a9fdd7755e878f926b48a2d7db2b7935_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  if ( !*((_BYTE *)a1 + 480) && (*((int (__fastcall **)(char *))a1 + 62))((char *)a1 + 481) >= 0 )
    *((_BYTE *)a1 + 480) = 1;
  return *((_BYTE *)a1 + 481);
}
