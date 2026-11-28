/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_adf8f7431863ef9a255b9119d6cc6292_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x1805321F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _lambda_adf8f7431863ef9a255b9119d6cc6292_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  if ( !*((_BYTE *)a1 + 2144) && (*((int (__fastcall **)(char *))a1 + 270))((char *)a1 + 2145) >= 0 )
    *((_BYTE *)a1 + 2144) = 1;
  return *((_BYTE *)a1 + 2145) == 0;
}
