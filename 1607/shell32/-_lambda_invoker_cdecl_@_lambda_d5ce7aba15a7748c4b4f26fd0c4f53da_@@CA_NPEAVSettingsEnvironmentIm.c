/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_d5ce7aba15a7748c4b4f26fd0c4f53da_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x1800197C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _lambda_d5ce7aba15a7748c4b4f26fd0c4f53da_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  if ( !*((_BYTE *)a1 + 1280) && (*((int (__fastcall **)(char *))a1 + 162))((char *)a1 + 1281) >= 0 )
    *((_BYTE *)a1 + 1280) = 1;
  return *((_BYTE *)a1 + 1281) == 0;
}
