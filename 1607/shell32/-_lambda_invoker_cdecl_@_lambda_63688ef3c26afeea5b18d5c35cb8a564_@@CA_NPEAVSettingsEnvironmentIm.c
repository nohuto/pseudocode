/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_63688ef3c26afeea5b18d5c35cb8a564_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x180531950
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _lambda_63688ef3c26afeea5b18d5c35cb8a564_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  if ( !*((_BYTE *)a1 + 928) && (*((int (__fastcall **)(char *))a1 + 118))((char *)a1 + 929) >= 0 )
    *((_BYTE *)a1 + 928) = 1;
  return *((_BYTE *)a1 + 929);
}
