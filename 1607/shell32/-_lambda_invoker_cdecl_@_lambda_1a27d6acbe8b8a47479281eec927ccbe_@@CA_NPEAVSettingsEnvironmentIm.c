/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_1a27d6acbe8b8a47479281eec927ccbe_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x18001AC80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _lambda_1a27d6acbe8b8a47479281eec927ccbe_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  if ( !*((_BYTE *)a1 + 1280) && (*((int (__fastcall **)(char *))a1 + 162))((char *)a1 + 1281) >= 0 )
    *((_BYTE *)a1 + 1280) = 1;
  return *((_BYTE *)a1 + 1281);
}
