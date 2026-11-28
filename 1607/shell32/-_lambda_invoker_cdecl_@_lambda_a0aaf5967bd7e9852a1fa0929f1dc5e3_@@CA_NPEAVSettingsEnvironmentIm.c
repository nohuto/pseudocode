/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_a0aaf5967bd7e9852a1fa0929f1dc5e3_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x180531F70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _lambda_a0aaf5967bd7e9852a1fa0929f1dc5e3_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  if ( !*((_BYTE *)a1 + 2432) && (*((int (__fastcall **)(char *))a1 + 306))((char *)a1 + 2433) >= 0 )
    *((_BYTE *)a1 + 2432) = 1;
  return *((_BYTE *)a1 + 2433) == 0;
}
