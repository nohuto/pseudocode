/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_20847cda2c8b18f111a2fc2fa7760839_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x18001A450
 * Callers:
 *     ?IsApplicable@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAJPEBGPEA_N@Z @ 0x1800338B0 (-IsApplicable@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAJPEBGPEA_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _lambda_20847cda2c8b18f111a2fc2fa7760839_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  if ( !*((_BYTE *)a1 + 1664) && (*((int (__fastcall **)(char *))a1 + 210))((char *)a1 + 1665) >= 0 )
    *((_BYTE *)a1 + 1664) = 1;
  return *((_BYTE *)a1 + 1665);
}
