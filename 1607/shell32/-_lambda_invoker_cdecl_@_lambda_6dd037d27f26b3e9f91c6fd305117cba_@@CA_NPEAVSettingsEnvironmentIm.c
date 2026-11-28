/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_6dd037d27f26b3e9f91c6fd305117cba_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x180019550
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

char __fastcall _lambda_6dd037d27f26b3e9f91c6fd305117cba_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  char v2; // di

  v2 = 1;
  if ( !*((_BYTE *)a1 + 672) && (*((int (__fastcall **)(char *))a1 + 86))((char *)a1 + 673) >= 0 )
    *((_BYTE *)a1 + 672) = 1;
  if ( *((_BYTE *)a1 + 673) )
    return 0;
  if ( !*((_BYTE *)a1 + 736) && (*((int (__fastcall **)(char *))a1 + 94))((char *)a1 + 737) >= 0 )
    *((_BYTE *)a1 + 736) = 1;
  if ( !*((_BYTE *)a1 + 737) )
    return 0;
  return v2;
}
