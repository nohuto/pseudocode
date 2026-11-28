/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_cd5aea8c5b424f1e37850fb10f8ffd1b_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x180532330
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _lambda_cd5aea8c5b424f1e37850fb10f8ffd1b_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  if ( !*((_BYTE *)a1 + 1152) && (*((int (__fastcall **)(char *))a1 + 146))((char *)a1 + 1153) >= 0 )
    *((_BYTE *)a1 + 1152) = 1;
  return *((_BYTE *)a1 + 1153);
}
