/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_e97032e7e7110fa1ce61103a59b82b56_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x18001A7A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _lambda_e97032e7e7110fa1ce61103a59b82b56_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  if ( !*((_BYTE *)a1 + 1920) && (*((int (__fastcall **)(char *))a1 + 242))((char *)a1 + 1921) >= 0 )
    *((_BYTE *)a1 + 1920) = 1;
  return *((_BYTE *)a1 + 1921);
}
