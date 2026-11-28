/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_14ed805729f418812b761ea0e2e80c48_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x180532060
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _lambda_14ed805729f418812b761ea0e2e80c48_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  if ( !*((_BYTE *)a1 + 736) && (*((int (__fastcall **)(char *))a1 + 94))((char *)a1 + 737) >= 0 )
    *((_BYTE *)a1 + 736) = 1;
  return *((_BYTE *)a1 + 737);
}
