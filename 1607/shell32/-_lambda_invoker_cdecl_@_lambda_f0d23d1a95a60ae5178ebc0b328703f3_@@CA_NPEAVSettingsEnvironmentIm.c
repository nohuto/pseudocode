/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_f0d23d1a95a60ae5178ebc0b328703f3_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x18001B0B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _lambda_f0d23d1a95a60ae5178ebc0b328703f3_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  if ( !*((_BYTE *)a1 + 3072) && (*((int (__fastcall **)(char *))a1 + 386))((char *)a1 + 3073) >= 0 )
    *((_BYTE *)a1 + 3072) = 1;
  return *((_BYTE *)a1 + 3073);
}
