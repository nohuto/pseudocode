/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_212b11a742665e8a4c131217f36b553e_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x18001AB00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

char __fastcall _lambda_212b11a742665e8a4c131217f36b553e_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  char v2; // di

  v2 = 1;
  if ( !*((_BYTE *)a1 + 736) && (*((int (__fastcall **)(char *))a1 + 94))((char *)a1 + 737) >= 0 )
    *((_BYTE *)a1 + 736) = 1;
  if ( !*((_BYTE *)a1 + 737) )
    return 0;
  if ( !*((_BYTE *)a1 + 192) && (*((int (__fastcall **)(char *))a1 + 26))((char *)a1 + 193) >= 0 )
    *((_BYTE *)a1 + 192) = 1;
  if ( !*((_BYTE *)a1 + 193) )
    return 0;
  return v2;
}
