/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_2bfccba90d7624786f7efaa6096ea8d4_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x180531580
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _lambda_2bfccba90d7624786f7efaa6096ea8d4_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  if ( !*((_BYTE *)a1 + 2592) && (*((int (__fastcall **)(char *))a1 + 326))((char *)a1 + 2593) >= 0 )
    *((_BYTE *)a1 + 2592) = 1;
  return *((_BYTE *)a1 + 2593);
}
