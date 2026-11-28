/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_053e682b31dfae02b4e620d8152c5327_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x180531210
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _lambda_053e682b31dfae02b4e620d8152c5327_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  if ( !*((_BYTE *)a1 + 1920) && (*((int (__fastcall **)(char *))a1 + 242))((char *)a1 + 1921) >= 0 )
    *((_BYTE *)a1 + 1920) = 1;
  return *((_BYTE *)a1 + 1921);
}
