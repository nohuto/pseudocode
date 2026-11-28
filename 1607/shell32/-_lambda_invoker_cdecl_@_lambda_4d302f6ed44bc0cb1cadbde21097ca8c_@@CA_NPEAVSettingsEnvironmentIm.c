/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_4d302f6ed44bc0cb1cadbde21097ca8c_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x1805316C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _lambda_4d302f6ed44bc0cb1cadbde21097ca8c_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  if ( !*((_BYTE *)a1 + 3392) && (*((int (__fastcall **)(char *))a1 + 426))((char *)a1 + 3393) >= 0 )
    *((_BYTE *)a1 + 3392) = 1;
  return *((_BYTE *)a1 + 3393);
}
