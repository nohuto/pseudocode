/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_af1d5af6f5561b053d9ff0d9ad4d2204_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x180532240
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _lambda_af1d5af6f5561b053d9ff0d9ad4d2204_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  if ( !*((_BYTE *)a1 + 608) && (*((int (__fastcall **)(char *))a1 + 78))((char *)a1 + 609) >= 0 )
    *((_BYTE *)a1 + 608) = 1;
  return *((_BYTE *)a1 + 609);
}
