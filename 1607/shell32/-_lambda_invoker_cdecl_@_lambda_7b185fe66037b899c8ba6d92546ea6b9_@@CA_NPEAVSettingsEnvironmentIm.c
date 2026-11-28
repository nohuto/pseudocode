/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_7b185fe66037b899c8ba6d92546ea6b9_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x180531B70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _lambda_7b185fe66037b899c8ba6d92546ea6b9_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  if ( !*((_BYTE *)a1 + 1632) && (*((int (__fastcall **)(char *))a1 + 206))((char *)a1 + 1633) >= 0 )
    *((_BYTE *)a1 + 1632) = 1;
  return *((_BYTE *)a1 + 1633);
}
