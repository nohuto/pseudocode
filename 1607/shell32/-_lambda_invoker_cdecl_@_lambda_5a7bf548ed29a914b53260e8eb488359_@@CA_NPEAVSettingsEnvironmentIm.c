/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_5a7bf548ed29a914b53260e8eb488359_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x18001A4A0
 * Callers:
 *     ?IsApplicable@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAJPEBGPEA_N@Z @ 0x1800338B0 (-IsApplicable@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAJPEBGPEA_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _lambda_5a7bf548ed29a914b53260e8eb488359_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  if ( !*((_BYTE *)a1 + 2880) && (*((int (__fastcall **)(char *))a1 + 362))((char *)a1 + 2881) >= 0 )
    *((_BYTE *)a1 + 2880) = 1;
  return *((_BYTE *)a1 + 2881);
}
