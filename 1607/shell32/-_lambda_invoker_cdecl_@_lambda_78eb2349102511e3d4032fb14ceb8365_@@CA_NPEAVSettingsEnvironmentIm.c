/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_78eb2349102511e3d4032fb14ceb8365_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x1805325F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

char __fastcall _lambda_78eb2349102511e3d4032fb14ceb8365_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  char v2; // di

  v2 = 1;
  if ( !*((_BYTE *)a1 + 96) && (*((int (__fastcall **)(char *))a1 + 14))((char *)a1 + 97) >= 0 )
    *((_BYTE *)a1 + 96) = 1;
  if ( *((_BYTE *)a1 + 97) )
    return 0;
  if ( !*((_BYTE *)a1 + 2240) && (*((int (__fastcall **)(char *))a1 + 282))((char *)a1 + 2241) >= 0 )
    *((_BYTE *)a1 + 2240) = 1;
  if ( !*((_BYTE *)a1 + 2241) )
    return 0;
  return v2;
}
