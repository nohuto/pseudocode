/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_6383780554e22d0342e68faa37e274d2_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x1805319A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _lambda_6383780554e22d0342e68faa37e274d2_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  if ( !*((_BYTE *)a1 + 3136) && (*((int (__fastcall **)(char *))a1 + 394))((char *)a1 + 3137) >= 0 )
    *((_BYTE *)a1 + 3136) = 1;
  return *((_BYTE *)a1 + 3137) == 0;
}
