/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_ded3cabf1fe7100e9fb3fa15ee3da07e_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x1805322B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _lambda_ded3cabf1fe7100e9fb3fa15ee3da07e_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  if ( !*((_BYTE *)a1 + 256) && (*((int (__fastcall **)(char *))a1 + 34))((char *)a1 + 257) >= 0 )
    *((_BYTE *)a1 + 256) = 1;
  return *((_BYTE *)a1 + 257);
}
