/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_5ebc3a45ca83d45763fb8037b9fd5fa7_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x180531850
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _lambda_5ebc3a45ca83d45763fb8037b9fd5fa7_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  if ( !*((_BYTE *)a1 + 1120) && (*((int (__fastcall **)(char *))a1 + 142))((char *)a1 + 1121) >= 0 )
    *((_BYTE *)a1 + 1120) = 1;
  return *((_BYTE *)a1 + 1121);
}
