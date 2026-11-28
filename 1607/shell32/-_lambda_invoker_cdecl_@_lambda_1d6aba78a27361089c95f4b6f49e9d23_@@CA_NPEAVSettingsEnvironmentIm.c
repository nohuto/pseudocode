/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_1d6aba78a27361089c95f4b6f49e9d23_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x180531300
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

char __fastcall _lambda_1d6aba78a27361089c95f4b6f49e9d23_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  char v2; // di

  v2 = 1;
  if ( !*((_BYTE *)a1 + 1440) && (*((int (__fastcall **)(char *))a1 + 182))((char *)a1 + 1441) >= 0 )
    *((_BYTE *)a1 + 1440) = 1;
  if ( *((_BYTE *)a1 + 1441) )
    return 0;
  if ( !*((_BYTE *)a1 + 3040) && (*((int (__fastcall **)(char *))a1 + 382))((char *)a1 + 3041) >= 0 )
    *((_BYTE *)a1 + 3040) = 1;
  if ( !*((_BYTE *)a1 + 3041) )
    return 0;
  return v2;
}
