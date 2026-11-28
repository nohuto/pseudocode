/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_5d531a6ebb310ca8d462c5851748937b_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x1800194C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

char __fastcall _lambda_5d531a6ebb310ca8d462c5851748937b_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  char v2; // di

  v2 = 1;
  if ( !*((_BYTE *)a1 + 96) && (*((int (__fastcall **)(char *))a1 + 14))((char *)a1 + 97) >= 0 )
    *((_BYTE *)a1 + 96) = 1;
  if ( *((_BYTE *)a1 + 97) )
    return 0;
  if ( !*((_BYTE *)a1 + 1568) && (*((int (__fastcall **)(char *))a1 + 198))((char *)a1 + 1569) >= 0 )
    *((_BYTE *)a1 + 1568) = 1;
  if ( !*((_BYTE *)a1 + 1569) )
    return 0;
  return v2;
}
