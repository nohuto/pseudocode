/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_7a80b36526db66364c4837785994f2c2_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x18001B1D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _lambda_7a80b36526db66364c4837785994f2c2_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  if ( !*((_BYTE *)a1 + 2304) && (*((int (__fastcall **)(char *))a1 + 290))((char *)a1 + 2305) >= 0 )
    *((_BYTE *)a1 + 2304) = 1;
  return *((_BYTE *)a1 + 2305);
}
