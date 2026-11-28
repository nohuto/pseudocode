/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_ea126afcf81c3192c101cc3ba8e67ae6_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x1800196B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

char __fastcall _lambda_ea126afcf81c3192c101cc3ba8e67ae6_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  char v1; // di

  v1 = 0;
  if ( !*((_BYTE *)a1 + 1696) && (*((int (__fastcall **)(char *))a1 + 214))((char *)a1 + 1697) >= 0 )
    *((_BYTE *)a1 + 1696) = 1;
  if ( *((_BYTE *)a1 + 1697) )
    return 1;
  if ( !*((_BYTE *)a1 + 1280) && (*((int (__fastcall **)(char *))a1 + 162))((char *)a1 + 1281) >= 0 )
    *((_BYTE *)a1 + 1280) = 1;
  if ( *((_BYTE *)a1 + 1281) )
    return 1;
  return v1;
}
