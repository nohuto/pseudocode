/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_f5b990728937d97ef59bdfb9f3a4a791_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x180015D70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

char __fastcall _lambda_f5b990728937d97ef59bdfb9f3a4a791_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  char v2; // di

  v2 = 1;
  if ( !*((_BYTE *)a1 + 96) && (*((int (__fastcall **)(char *))a1 + 14))((char *)a1 + 97) >= 0 )
    *((_BYTE *)a1 + 96) = 1;
  if ( *((_BYTE *)a1 + 97) )
    return 0;
  if ( !*((_BYTE *)a1 + 2336) && (*((int (__fastcall **)(char *))a1 + 294))((char *)a1 + 2337) >= 0 )
    *((_BYTE *)a1 + 2336) = 1;
  if ( !*((_BYTE *)a1 + 2337) )
    return 0;
  return v2;
}
