/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_4fff956fda43f284e174b10ddc64885f_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x180531760
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _lambda_4fff956fda43f284e174b10ddc64885f_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  if ( !*((_BYTE *)a1 + 2432) && (*((int (__fastcall **)(char *))a1 + 306))((char *)a1 + 2433) >= 0 )
    *((_BYTE *)a1 + 2432) = 1;
  return *((_BYTE *)a1 + 2433);
}
