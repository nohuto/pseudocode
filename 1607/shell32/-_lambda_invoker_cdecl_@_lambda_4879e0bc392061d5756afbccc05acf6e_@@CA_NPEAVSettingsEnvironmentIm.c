/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_4879e0bc392061d5756afbccc05acf6e_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x18001A4F0
 * Callers:
 *     ?IsApplicable@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAJPEBGPEA_N@Z @ 0x1800338B0 (-IsApplicable@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAJPEBGPEA_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _lambda_4879e0bc392061d5756afbccc05acf6e_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  if ( !*((_BYTE *)a1 + 224) && (*((int (__fastcall **)(char *))a1 + 30))((char *)a1 + 225) >= 0 )
    *((_BYTE *)a1 + 224) = 1;
  return *((_BYTE *)a1 + 225);
}
