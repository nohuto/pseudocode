/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_7c38145118be0ca9bd5294256ace5023_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x180531BC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

char __fastcall _lambda_7c38145118be0ca9bd5294256ace5023_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  char v1; // di

  v1 = 0;
  if ( !*((_BYTE *)a1 + 1024) && (*((int (__fastcall **)(char *))a1 + 130))((char *)a1 + 1025) >= 0 )
    *((_BYTE *)a1 + 1024) = 1;
  if ( !*((_BYTE *)a1 + 1025) )
    return 1;
  if ( !*((_BYTE *)a1 + 1120) && (*((int (__fastcall **)(char *))a1 + 142))((char *)a1 + 1121) >= 0 )
    *((_BYTE *)a1 + 1120) = 1;
  if ( *((_BYTE *)a1 + 1121) )
    return 1;
  return v1;
}
