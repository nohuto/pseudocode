/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_933c1e9464b1f09808af12b270b071a2_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x180015C60
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

char __fastcall _lambda_933c1e9464b1f09808af12b270b071a2_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  char v2; // di

  v2 = 1;
  if ( !*((_BYTE *)a1 + 2048) && (*((int (__fastcall **)(char *))a1 + 258))((char *)a1 + 2049) >= 0 )
    *((_BYTE *)a1 + 2048) = 1;
  if ( !*((_BYTE *)a1 + 2049) )
    return 0;
  if ( !*((_BYTE *)a1 + 2080) && (*((int (__fastcall **)(char *))a1 + 262))((char *)a1 + 2081) >= 0 )
    *((_BYTE *)a1 + 2080) = 1;
  if ( !*((_BYTE *)a1 + 2081) )
    return 0;
  return v2;
}
