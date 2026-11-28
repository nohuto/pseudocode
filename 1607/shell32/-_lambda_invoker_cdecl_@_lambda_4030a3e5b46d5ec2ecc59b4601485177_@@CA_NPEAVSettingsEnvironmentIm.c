/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_4030a3e5b46d5ec2ecc59b4601485177_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x180531670
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _lambda_4030a3e5b46d5ec2ecc59b4601485177_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  if ( !*((_BYTE *)a1 + 1760) && (*((int (__fastcall **)(char *))a1 + 222))((char *)a1 + 1761) >= 0 )
    *((_BYTE *)a1 + 1760) = 1;
  return *((_BYTE *)a1 + 1761) == 0;
}
