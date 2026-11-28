/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_72ad6b82552ffb4bf5098d79bd0a791f_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x180015CF0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

char __fastcall _lambda_72ad6b82552ffb4bf5098d79bd0a791f_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  char v2; // di

  v2 = 1;
  if ( !*((_BYTE *)a1 + 96) && (*((int (__fastcall **)(char *))a1 + 14))((char *)a1 + 97) >= 0 )
    *((_BYTE *)a1 + 96) = 1;
  if ( *((_BYTE *)a1 + 97) )
    return 0;
  if ( !*((_BYTE *)a1 + 2368) && (*((int (__fastcall **)(char *))a1 + 298))((char *)a1 + 2369) >= 0 )
    *((_BYTE *)a1 + 2368) = 1;
  if ( !*((_BYTE *)a1 + 2369) )
    return 0;
  return v2;
}
