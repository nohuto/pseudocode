/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_9d78ee902c1473d0ee88dfbf4c22805a_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x180531F10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _lambda_9d78ee902c1473d0ee88dfbf4c22805a_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  if ( !*((_BYTE *)a1 + 64) && (*((int (__fastcall **)(char *))a1 + 10))((char *)a1 + 65) >= 0 )
    *((_BYTE *)a1 + 64) = 1;
  return *((_BYTE *)a1 + 65);
}
