/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_113f57d9aa87e9289b7971fe05701859_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x18001AD20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

char __fastcall _lambda_113f57d9aa87e9289b7971fe05701859_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  char v1; // di

  v1 = 0;
  if ( !*((_BYTE *)a1 + 640) && (*((int (__fastcall **)(char *))a1 + 82))((char *)a1 + 641) >= 0 )
    *((_BYTE *)a1 + 640) = 1;
  if ( *((_BYTE *)a1 + 641) )
    return 1;
  if ( !*((_BYTE *)a1 + 576) && (*((int (__fastcall **)(char *))a1 + 74))((char *)a1 + 577) >= 0 )
    *((_BYTE *)a1 + 576) = 1;
  if ( *((_BYTE *)a1 + 577) )
    return 1;
  return v1;
}
