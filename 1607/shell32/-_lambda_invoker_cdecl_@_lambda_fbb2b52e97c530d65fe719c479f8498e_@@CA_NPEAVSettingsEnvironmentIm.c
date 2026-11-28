/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_fbb2b52e97c530d65fe719c479f8498e_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x180532870
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _lambda_fbb2b52e97c530d65fe719c479f8498e_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  if ( !*((_BYTE *)a1 + 2112) && (*((int (__fastcall **)(char *))a1 + 266))((char *)a1 + 2113) >= 0 )
    *((_BYTE *)a1 + 2112) = 1;
  return *((_BYTE *)a1 + 2113);
}
