/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_b7a60361dc3cec980789a7951196f6d5_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x180531800
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _lambda_b7a60361dc3cec980789a7951196f6d5_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  if ( !*((_BYTE *)a1 + 224) && (*((int (__fastcall **)(char *))a1 + 30))((char *)a1 + 225) >= 0 )
    *((_BYTE *)a1 + 224) = 1;
  return *((_BYTE *)a1 + 225);
}
