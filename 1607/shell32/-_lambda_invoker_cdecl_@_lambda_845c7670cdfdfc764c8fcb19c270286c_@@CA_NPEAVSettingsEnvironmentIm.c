/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_845c7670cdfdfc764c8fcb19c270286c_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x180531CA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _lambda_845c7670cdfdfc764c8fcb19c270286c_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  if ( !*((_BYTE *)a1 + 3232) && (*((int (__fastcall **)(char *))a1 + 406))((char *)a1 + 3233) >= 0 )
    *((_BYTE *)a1 + 3232) = 1;
  return *((_BYTE *)a1 + 3233);
}
