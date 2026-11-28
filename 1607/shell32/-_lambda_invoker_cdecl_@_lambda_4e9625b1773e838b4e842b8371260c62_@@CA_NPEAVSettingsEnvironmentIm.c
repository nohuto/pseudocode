/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_4e9625b1773e838b4e842b8371260c62_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x180531710
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _lambda_4e9625b1773e838b4e842b8371260c62_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  if ( !*((_BYTE *)a1 + 448) && (*((int (__fastcall **)(char *))a1 + 58))((char *)a1 + 449) >= 0 )
    *((_BYTE *)a1 + 448) = 1;
  return *((_BYTE *)a1 + 449);
}
