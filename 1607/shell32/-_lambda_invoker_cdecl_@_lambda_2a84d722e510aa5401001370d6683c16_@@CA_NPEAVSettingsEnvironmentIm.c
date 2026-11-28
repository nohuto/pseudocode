/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_2a84d722e510aa5401001370d6683c16_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x180531530
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _lambda_2a84d722e510aa5401001370d6683c16_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  if ( !*((_BYTE *)a1 + 3552) && (*((int (__fastcall **)(char *))a1 + 446))((char *)a1 + 3553) >= 0 )
    *((_BYTE *)a1 + 3552) = 1;
  return *((_BYTE *)a1 + 3553);
}
