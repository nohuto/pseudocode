/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_2f90e0648c8277a3cc15c6764fae386e_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x18001A230
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

char __fastcall _lambda_2f90e0648c8277a3cc15c6764fae386e_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  char v2; // di

  v2 = 1;
  if ( !*((_BYTE *)a1 + 736) && (*((int (__fastcall **)(char *))a1 + 94))((char *)a1 + 737) >= 0 )
    *((_BYTE *)a1 + 736) = 1;
  if ( !*((_BYTE *)a1 + 737) )
    return 0;
  if ( !*((_BYTE *)a1 + 96) && (*((int (__fastcall **)(char *))a1 + 14))((char *)a1 + 97) >= 0 )
    *((_BYTE *)a1 + 96) = 1;
  if ( *((_BYTE *)a1 + 97) )
    return 0;
  return v2;
}
