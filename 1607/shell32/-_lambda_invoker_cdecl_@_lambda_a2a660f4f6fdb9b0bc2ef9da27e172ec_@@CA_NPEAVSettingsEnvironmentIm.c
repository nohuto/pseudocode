/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_a2a660f4f6fdb9b0bc2ef9da27e172ec_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x180531FC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _lambda_a2a660f4f6fdb9b0bc2ef9da27e172ec_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  if ( !*((_BYTE *)a1 + 1728) && (*((int (__fastcall **)(char *))a1 + 218))((char *)a1 + 1729) >= 0 )
    *((_BYTE *)a1 + 1728) = 1;
  return *((_BYTE *)a1 + 1729);
}
