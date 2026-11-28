/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_a3992d4535df2b9a407e776c1b0ac20a_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x18001A330
 * Callers:
 *     ?IsApplicable@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAJPEBGPEA_N@Z @ 0x1800338B0 (-IsApplicable@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAJPEBGPEA_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _lambda_a3992d4535df2b9a407e776c1b0ac20a_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  if ( !*((_BYTE *)a1 + 2368) && (*((int (__fastcall **)(char *))a1 + 298))((char *)a1 + 2369) >= 0 )
    *((_BYTE *)a1 + 2368) = 1;
  return *((_BYTE *)a1 + 2369);
}
