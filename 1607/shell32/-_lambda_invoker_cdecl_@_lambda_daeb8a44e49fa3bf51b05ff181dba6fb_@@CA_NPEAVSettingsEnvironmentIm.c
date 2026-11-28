/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_daeb8a44e49fa3bf51b05ff181dba6fb_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x1805319F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

char __fastcall _lambda_daeb8a44e49fa3bf51b05ff181dba6fb_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  char v1; // di

  v1 = 0;
  if ( !*((_BYTE *)a1 + 96) && (*((int (__fastcall **)(char *))a1 + 14))((char *)a1 + 97) >= 0 )
    *((_BYTE *)a1 + 96) = 1;
  if ( !*((_BYTE *)a1 + 97) )
    return 1;
  if ( !*((_BYTE *)a1 + 1056) && (*((int (__fastcall **)(char *))a1 + 134))((char *)a1 + 1057) >= 0 )
    *((_BYTE *)a1 + 1056) = 1;
  if ( *((_BYTE *)a1 + 1057) )
    return 1;
  return v1;
}
