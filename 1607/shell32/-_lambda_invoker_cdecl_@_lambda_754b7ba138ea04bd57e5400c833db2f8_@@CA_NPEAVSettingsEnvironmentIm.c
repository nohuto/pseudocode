/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_754b7ba138ea04bd57e5400c833db2f8_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x180531AD0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _lambda_754b7ba138ea04bd57e5400c833db2f8_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  if ( !*((_BYTE *)a1 + 2976) && (*((int (__fastcall **)(char *))a1 + 374))((char *)a1 + 2977) >= 0 )
    *((_BYTE *)a1 + 2976) = 1;
  return *((_BYTE *)a1 + 2977);
}
