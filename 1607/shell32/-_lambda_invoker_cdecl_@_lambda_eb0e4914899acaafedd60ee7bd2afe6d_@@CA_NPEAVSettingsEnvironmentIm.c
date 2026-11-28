/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_eb0e4914899acaafedd60ee7bd2afe6d_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x18001B220
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _lambda_eb0e4914899acaafedd60ee7bd2afe6d_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  if ( !*((_BYTE *)a1 + 1088) && (*((int (__fastcall **)(char *))a1 + 138))((char *)a1 + 1089) >= 0 )
    *((_BYTE *)a1 + 1088) = 1;
  return *((_BYTE *)a1 + 1089);
}
