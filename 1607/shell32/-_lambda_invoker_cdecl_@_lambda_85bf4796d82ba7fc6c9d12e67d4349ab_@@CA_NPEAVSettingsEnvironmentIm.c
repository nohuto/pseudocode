/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_85bf4796d82ba7fc6c9d12e67d4349ab_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x180531CF0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

char __fastcall _lambda_85bf4796d82ba7fc6c9d12e67d4349ab_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  char v2; // di

  v2 = 1;
  if ( !*((_BYTE *)a1 + 96) && (*((int (__fastcall **)(char *))a1 + 14))((char *)a1 + 97) >= 0 )
    *((_BYTE *)a1 + 96) = 1;
  if ( *((_BYTE *)a1 + 97) )
    return 0;
  if ( !*((_BYTE *)a1 + 1376) && (*((int (__fastcall **)(char *))a1 + 174))((char *)a1 + 1377) >= 0 )
    *((_BYTE *)a1 + 1376) = 1;
  if ( !*((_BYTE *)a1 + 1377) )
    return 0;
  return v2;
}
