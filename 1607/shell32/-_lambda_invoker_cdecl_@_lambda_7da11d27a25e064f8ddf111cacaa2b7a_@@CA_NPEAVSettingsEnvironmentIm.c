/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_7da11d27a25e064f8ddf111cacaa2b7a_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x18001AFB0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _lambda_7da11d27a25e064f8ddf111cacaa2b7a_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  if ( !*((_BYTE *)a1 + 320) && (*((int (__fastcall **)(char *))a1 + 42))((char *)a1 + 321) >= 0 )
    *((_BYTE *)a1 + 320) = 1;
  return *((_BYTE *)a1 + 321);
}
