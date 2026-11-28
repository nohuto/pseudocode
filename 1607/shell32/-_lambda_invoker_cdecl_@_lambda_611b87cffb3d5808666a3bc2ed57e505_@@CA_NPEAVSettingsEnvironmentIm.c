/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_611b87cffb3d5808666a3bc2ed57e505_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x1800153B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _lambda_611b87cffb3d5808666a3bc2ed57e505_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  if ( !*((_BYTE *)a1 + 3008) && (*((int (__fastcall **)(char *))a1 + 378))((char *)a1 + 3009) >= 0 )
    *((_BYTE *)a1 + 3008) = 1;
  return *((_BYTE *)a1 + 3009);
}
