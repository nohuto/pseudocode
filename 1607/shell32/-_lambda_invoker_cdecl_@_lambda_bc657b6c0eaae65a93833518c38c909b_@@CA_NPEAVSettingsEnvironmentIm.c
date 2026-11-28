/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_bc657b6c0eaae65a93833518c38c909b_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x180019710
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _lambda_bc657b6c0eaae65a93833518c38c909b_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  if ( !*((_BYTE *)a1 + 96) && (*((int (__fastcall **)(char *))a1 + 14))((char *)a1 + 97) >= 0 )
    *((_BYTE *)a1 + 96) = 1;
  return *((_BYTE *)a1 + 97) == 0;
}
