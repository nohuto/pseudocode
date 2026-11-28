/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_a895010bd4ab9f4b00c4c92f842cc129_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x1805320B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _lambda_a895010bd4ab9f4b00c4c92f842cc129_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  if ( !*((_BYTE *)a1 + 2368) && (*((int (__fastcall **)(char *))a1 + 298))((char *)a1 + 2369) >= 0 )
    *((_BYTE *)a1 + 2368) = 1;
  return *((_BYTE *)a1 + 2369);
}
