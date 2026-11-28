/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_5a0bad4afb23efca8dbdc5c69fc05b8f_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x18001AEB0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _lambda_5a0bad4afb23efca8dbdc5c69fc05b8f_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  if ( !*((_BYTE *)a1 + 3136) && (*((int (__fastcall **)(char *))a1 + 394))((char *)a1 + 3137) >= 0 )
    *((_BYTE *)a1 + 3136) = 1;
  return *((_BYTE *)a1 + 3137);
}
