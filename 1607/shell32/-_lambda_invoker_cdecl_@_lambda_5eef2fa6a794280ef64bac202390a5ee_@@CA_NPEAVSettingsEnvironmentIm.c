/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_5eef2fa6a794280ef64bac202390a5ee_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x1805318A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _lambda_5eef2fa6a794280ef64bac202390a5ee_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  if ( !*((_BYTE *)a1 + 1952) && (*((int (__fastcall **)(char *))a1 + 246))((char *)a1 + 1953) >= 0 )
    *((_BYTE *)a1 + 1952) = 1;
  return *((_BYTE *)a1 + 1953);
}
