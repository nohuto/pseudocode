/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_1e9d73372cf08e72c3d6f5bf58eb6658_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x18001A1D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

char __fastcall _lambda_1e9d73372cf08e72c3d6f5bf58eb6658_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  char v2; // di

  v2 = 1;
  if ( !*((_BYTE *)a1 + 320) && (*((int (__fastcall **)(char *))a1 + 42))((char *)a1 + 321) >= 0 )
    *((_BYTE *)a1 + 320) = 1;
  if ( !*((_BYTE *)a1 + 321) )
    return 0;
  if ( !*((_BYTE *)a1 + 352) && (*((int (__fastcall **)(char *))a1 + 46))((char *)a1 + 353) >= 0 )
    *((_BYTE *)a1 + 352) = 1;
  if ( !*((_BYTE *)a1 + 353) )
    return 0;
  return v2;
}
