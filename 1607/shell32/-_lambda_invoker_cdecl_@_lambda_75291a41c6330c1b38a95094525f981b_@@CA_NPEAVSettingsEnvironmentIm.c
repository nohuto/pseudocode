/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_75291a41c6330c1b38a95094525f981b_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x180531A80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _lambda_75291a41c6330c1b38a95094525f981b_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  if ( !*((_BYTE *)a1 + 1408) && (*((int (__fastcall **)(char *))a1 + 178))((char *)a1 + 1409) >= 0 )
    *((_BYTE *)a1 + 1408) = 1;
  return *((_BYTE *)a1 + 1409);
}
