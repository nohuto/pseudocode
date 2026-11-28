/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_db0208c7b13f5dce38aa3257bfb393b4_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x180532430
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _lambda_db0208c7b13f5dce38aa3257bfb393b4_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  if ( !*((_BYTE *)a1 + 1248) && (*((int (__fastcall **)(char *))a1 + 158))((char *)a1 + 1249) >= 0 )
    *((_BYTE *)a1 + 1248) = 1;
  return *((_BYTE *)a1 + 1249);
}
