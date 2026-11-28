/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_69889659cd35e7deba6bef992fe6968f_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x18001A750
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _lambda_69889659cd35e7deba6bef992fe6968f_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  if ( !*((_BYTE *)a1 + 1984) && (*((int (__fastcall **)(char *))a1 + 250))((char *)a1 + 1985) >= 0 )
    *((_BYTE *)a1 + 1984) = 1;
  return *((_BYTE *)a1 + 1985);
}
