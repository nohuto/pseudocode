/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_78636f607082d554670d1723f99bf5b9_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x18001ACD0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _lambda_78636f607082d554670d1723f99bf5b9_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  if ( !*((_BYTE *)a1 + 1728) && (*((int (__fastcall **)(char *))a1 + 218))((char *)a1 + 1729) >= 0 )
    *((_BYTE *)a1 + 1728) = 1;
  return *((_BYTE *)a1 + 1729);
}
