/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_66bde6b32c74b685b2abda95868edd90_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x18001B150
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _lambda_66bde6b32c74b685b2abda95868edd90_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  if ( !*((_BYTE *)a1 + 2944) && (*((int (__fastcall **)(char *))a1 + 370))((char *)a1 + 2945) >= 0 )
    *((_BYTE *)a1 + 2944) = 1;
  return *((_BYTE *)a1 + 2945);
}
