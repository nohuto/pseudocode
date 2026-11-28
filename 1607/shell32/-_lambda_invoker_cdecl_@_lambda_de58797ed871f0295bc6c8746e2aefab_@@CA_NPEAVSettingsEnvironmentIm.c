/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_de58797ed871f0295bc6c8746e2aefab_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x180532480
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

char __fastcall _lambda_de58797ed871f0295bc6c8746e2aefab_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  char v2; // di

  v2 = 1;
  if ( !*((_BYTE *)a1 + 96) && (*((int (__fastcall **)(char *))a1 + 14))((char *)a1 + 97) >= 0 )
    *((_BYTE *)a1 + 96) = 1;
  if ( *((_BYTE *)a1 + 97) )
    return 0;
  if ( !*((_BYTE *)a1 + 128) && (*((int (__fastcall **)(char *))a1 + 18))((char *)a1 + 129) >= 0 )
    *((_BYTE *)a1 + 128) = 1;
  if ( *((_BYTE *)a1 + 129) )
    return 0;
  return v2;
}
