/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_e395a535be0b023d66927861ea3eccbb_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x180532550
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _lambda_e395a535be0b023d66927861ea3eccbb_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  if ( !*((_BYTE *)a1 + 3360) && (*((int (__fastcall **)(char *))a1 + 422))((char *)a1 + 3361) >= 0 )
    *((_BYTE *)a1 + 3360) = 1;
  return *((_BYTE *)a1 + 3361);
}
