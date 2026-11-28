/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_793e99e558110accab0b07f8b8601298_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x180531B20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _lambda_793e99e558110accab0b07f8b8601298_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  if ( !*((_BYTE *)a1 + 1216) && (*((int (__fastcall **)(char *))a1 + 154))((char *)a1 + 1217) >= 0 )
    *((_BYTE *)a1 + 1216) = 1;
  return *((_BYTE *)a1 + 1217);
}
