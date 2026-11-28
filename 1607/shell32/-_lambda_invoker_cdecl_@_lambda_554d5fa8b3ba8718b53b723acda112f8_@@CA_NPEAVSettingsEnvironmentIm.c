/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_554d5fa8b3ba8718b53b723acda112f8_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x1805317B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _lambda_554d5fa8b3ba8718b53b723acda112f8_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  if ( !*((_BYTE *)a1 + 2048) && (*((int (__fastcall **)(char *))a1 + 258))((char *)a1 + 2049) >= 0 )
    *((_BYTE *)a1 + 2048) = 1;
  return *((_BYTE *)a1 + 2049);
}
