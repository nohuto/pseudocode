/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_258b4c773db446c63f3190b1c45dd34a_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x1805314E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _lambda_258b4c773db446c63f3190b1c45dd34a_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  if ( !*((_BYTE *)a1 + 544) && (*((int (__fastcall **)(char *))a1 + 70))((char *)a1 + 545) >= 0 )
    *((_BYTE *)a1 + 544) = 1;
  return *((_BYTE *)a1 + 545);
}
