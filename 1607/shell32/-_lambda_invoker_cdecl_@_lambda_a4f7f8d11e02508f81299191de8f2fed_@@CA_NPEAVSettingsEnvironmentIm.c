/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_a4f7f8d11e02508f81299191de8f2fed_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x1805318F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _lambda_a4f7f8d11e02508f81299191de8f2fed_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  if ( !*((_BYTE *)a1 + 2656) && (*((int (__fastcall **)(char *))a1 + 334))((char *)a1 + 2657) >= 0 )
    *((_BYTE *)a1 + 2656) = 1;
  return *((_BYTE *)a1 + 2657);
}
