/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_e516a55307102dabd1a54f45ab4c3eaa_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x1805325A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _lambda_e516a55307102dabd1a54f45ab4c3eaa_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  if ( !*((_BYTE *)a1 + 2400) && (*((int (__fastcall **)(char *))a1 + 302))((char *)a1 + 2401) >= 0 )
    *((_BYTE *)a1 + 2400) = 1;
  return *((_BYTE *)a1 + 2401);
}
