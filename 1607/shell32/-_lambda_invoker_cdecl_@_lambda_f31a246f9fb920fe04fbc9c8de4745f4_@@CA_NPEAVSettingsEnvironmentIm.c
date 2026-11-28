/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_f31a246f9fb920fe04fbc9c8de4745f4_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x180532790
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

char __fastcall _lambda_f31a246f9fb920fe04fbc9c8de4745f4_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  char v1; // di

  v1 = 0;
  if ( !*((_BYTE *)a1 + 288) && (*((int (__fastcall **)(char *))a1 + 38))((char *)a1 + 289) >= 0 )
    *((_BYTE *)a1 + 288) = 1;
  if ( *((_BYTE *)a1 + 289) )
    return 1;
  if ( !*((_BYTE *)a1 + 320) && (*((int (__fastcall **)(char *))a1 + 42))((char *)a1 + 321) >= 0 )
    *((_BYTE *)a1 + 320) = 1;
  if ( *((_BYTE *)a1 + 321) )
    return 1;
  return v1;
}
