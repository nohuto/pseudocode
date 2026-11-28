/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_f3f0f37c0a90664531158bdce6c4371f_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x180532820
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _lambda_f3f0f37c0a90664531158bdce6c4371f_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  if ( !*((_BYTE *)a1 + 704) && (*((int (__fastcall **)(char *))a1 + 90))((char *)a1 + 705) >= 0 )
    *((_BYTE *)a1 + 704) = 1;
  return *((_BYTE *)a1 + 705);
}
