/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_9512e06f6b60c0edb1d1b0383d89d27a_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x1805326C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _lambda_9512e06f6b60c0edb1d1b0383d89d27a_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  if ( !*((_BYTE *)a1 + 2016) && (*((int (__fastcall **)(char *))a1 + 254))((char *)a1 + 2017) >= 0 )
    *((_BYTE *)a1 + 2016) = 1;
  return *((_BYTE *)a1 + 2017);
}
