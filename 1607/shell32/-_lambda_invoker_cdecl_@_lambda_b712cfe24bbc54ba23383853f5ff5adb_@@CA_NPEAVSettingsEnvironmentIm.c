/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_b712cfe24bbc54ba23383853f5ff5adb_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x18001B060
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _lambda_b712cfe24bbc54ba23383853f5ff5adb_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  if ( !*((_BYTE *)a1 + 3424) && (*((int (__fastcall **)(char *))a1 + 430))((char *)a1 + 3425) >= 0 )
    *((_BYTE *)a1 + 3424) = 1;
  return *((_BYTE *)a1 + 3425);
}
