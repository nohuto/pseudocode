/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_17ca3746f6574b8fbf271c1faf78c3cb_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x180531290
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _lambda_17ca3746f6574b8fbf271c1faf78c3cb_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  if ( !*((_BYTE *)a1 + 1888) && (*((int (__fastcall **)(char *))a1 + 238))((char *)a1 + 1889) >= 0 )
    *((_BYTE *)a1 + 1888) = 1;
  return *((_BYTE *)a1 + 1889);
}
