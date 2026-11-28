/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_2c364b882825df0b3f9c8f0cfd3b4896_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x1805315D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _lambda_2c364b882825df0b3f9c8f0cfd3b4896_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  if ( !*((_BYTE *)a1 + 3264) && (*((int (__fastcall **)(char *))a1 + 410))((char *)a1 + 3265) >= 0 )
    *((_BYTE *)a1 + 3264) = 1;
  return *((_BYTE *)a1 + 3265);
}
