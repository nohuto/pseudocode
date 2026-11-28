/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_98c3e4a4a0d63361883ef8517787e0a0_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x180531EB0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _lambda_98c3e4a4a0d63361883ef8517787e0a0_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  if ( !*((_BYTE *)a1 + 384) && (*((int (__fastcall **)(char *))a1 + 50))((char *)a1 + 385) >= 0 )
    *((_BYTE *)a1 + 384) = 1;
  return *((_BYTE *)a1 + 385);
}
