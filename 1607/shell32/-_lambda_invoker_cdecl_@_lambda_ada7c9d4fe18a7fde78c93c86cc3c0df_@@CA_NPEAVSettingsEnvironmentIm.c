/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_ada7c9d4fe18a7fde78c93c86cc3c0df_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x1805321A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _lambda_ada7c9d4fe18a7fde78c93c86cc3c0df_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  if ( !*((_BYTE *)a1 + 1184) && (*((int (__fastcall **)(char *))a1 + 150))((char *)a1 + 1185) >= 0 )
    *((_BYTE *)a1 + 1184) = 1;
  return *((_BYTE *)a1 + 1185);
}
