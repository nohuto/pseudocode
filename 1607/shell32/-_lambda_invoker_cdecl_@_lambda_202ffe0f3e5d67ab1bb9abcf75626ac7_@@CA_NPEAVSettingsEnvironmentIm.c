/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_202ffe0f3e5d67ab1bb9abcf75626ac7_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x180531390
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

char __fastcall _lambda_202ffe0f3e5d67ab1bb9abcf75626ac7_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  char v2; // di

  v2 = 1;
  if ( !*((_BYTE *)a1 + 96) && (*((int (__fastcall **)(char *))a1 + 14))((char *)a1 + 97) >= 0 )
    *((_BYTE *)a1 + 96) = 1;
  if ( *((_BYTE *)a1 + 97) )
    return 0;
  if ( !*((_BYTE *)a1 + 2176) && (*((int (__fastcall **)(char *))a1 + 274))((char *)a1 + 2177) >= 0 )
    *((_BYTE *)a1 + 2176) = 1;
  if ( *((_BYTE *)a1 + 2177) )
    return 0;
  return v2;
}
