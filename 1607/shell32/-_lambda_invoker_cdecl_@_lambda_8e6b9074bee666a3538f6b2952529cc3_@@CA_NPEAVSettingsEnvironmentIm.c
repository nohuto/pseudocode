/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_8e6b9074bee666a3538f6b2952529cc3_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x180531D70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _lambda_8e6b9074bee666a3538f6b2952529cc3_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  if ( !*((_BYTE *)a1 + 704) && (*((int (__fastcall **)(char *))a1 + 90))((char *)a1 + 705) >= 0 )
    *((_BYTE *)a1 + 704) = 1;
  return *((_BYTE *)a1 + 705) == 0;
}
