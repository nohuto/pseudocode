/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_83c50dc008ae36ca99f54dea96164daa_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x180531C50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _lambda_83c50dc008ae36ca99f54dea96164daa_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  if ( !*((_BYTE *)a1 + 2688) && (*((int (__fastcall **)(char *))a1 + 338))((char *)a1 + 2689) >= 0 )
    *((_BYTE *)a1 + 2688) = 1;
  return *((_BYTE *)a1 + 2689);
}
