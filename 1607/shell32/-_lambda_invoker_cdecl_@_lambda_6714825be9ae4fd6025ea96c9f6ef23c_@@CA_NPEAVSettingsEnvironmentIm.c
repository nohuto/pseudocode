/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_6714825be9ae4fd6025ea96c9f6ef23c_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x18001A2B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

char __fastcall _lambda_6714825be9ae4fd6025ea96c9f6ef23c_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  char v2; // di

  v2 = 1;
  if ( !*((_BYTE *)a1 + 96) && (*((int (__fastcall **)(char *))a1 + 14))((char *)a1 + 97) >= 0 )
    *((_BYTE *)a1 + 96) = 1;
  if ( *((_BYTE *)a1 + 97) )
    return 0;
  if ( !*((_BYTE *)a1 + 3200) && (*((int (__fastcall **)(char *))a1 + 402))((char *)a1 + 3201) >= 0 )
    *((_BYTE *)a1 + 3200) = 1;
  if ( !*((_BYTE *)a1 + 3201) )
    return 0;
  return v2;
}
