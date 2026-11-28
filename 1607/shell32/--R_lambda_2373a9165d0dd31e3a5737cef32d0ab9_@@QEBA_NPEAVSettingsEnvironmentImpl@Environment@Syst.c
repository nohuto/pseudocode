/*
 * XREFs of ??R_lambda_2373a9165d0dd31e3a5737cef32d0ab9_@@QEBA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x18001A030
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_2373a9165d0dd31e3a5737cef32d0ab9_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x18001A020 (-_lambda_invoker_cdecl_@_lambda_2373a9165d0dd31e3a5737cef32d0ab9_@@CA_NPEAVSettingsEnvironmentIm.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

char __fastcall _lambda_2373a9165d0dd31e3a5737cef32d0ab9_::operator()(__int64 a1, __int64 a2)
{
  char v3; // di

  v3 = 1;
  if ( !*(_BYTE *)(a2 + 1440) && (*(int (__fastcall **)(__int64))(a2 + 1456))(a2 + 1441) >= 0 )
    *(_BYTE *)(a2 + 1440) = 1;
  if ( *(_BYTE *)(a2 + 1441) )
    return 0;
  if ( !*(_BYTE *)(a2 + 1472) && (*(int (__fastcall **)(__int64))(a2 + 1488))(a2 + 1473) >= 0 )
    *(_BYTE *)(a2 + 1472) = 1;
  if ( !*(_BYTE *)(a2 + 1473) )
    return 0;
  if ( !*(_BYTE *)(a2 + 1504) && (*(int (__fastcall **)(__int64))(a2 + 1520))(a2 + 1505) >= 0 )
    *(_BYTE *)(a2 + 1504) = 1;
  if ( *(_BYTE *)(a2 + 1505) )
    return 0;
  return v3;
}
