/*
 * XREFs of ??R_lambda_bb15cf74355e56d217f4e70e714994b8_@@QEBA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x180533778
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_bb15cf74355e56d217f4e70e714994b8_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x180532300 (-_lambda_invoker_cdecl_@_lambda_bb15cf74355e56d217f4e70e714994b8_@@CA_NPEAVSettingsEnvironmentIm.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

char __fastcall _lambda_bb15cf74355e56d217f4e70e714994b8_::operator()(__int64 a1, __int64 a2)
{
  char v2; // di

  v2 = 0;
  if ( !*(_BYTE *)(a2 + 2592) && (*(int (__fastcall **)(__int64))(a2 + 2608))(a2 + 2593) >= 0 )
    *(_BYTE *)(a2 + 2592) = 1;
  if ( *(_BYTE *)(a2 + 2593) )
    return 1;
  if ( !*(_BYTE *)(a2 + 2624) && (*(int (__fastcall **)(__int64))(a2 + 2640))(a2 + 2625) >= 0 )
    *(_BYTE *)(a2 + 2624) = 1;
  if ( *(_BYTE *)(a2 + 2625) )
    return 1;
  if ( !*(_BYTE *)(a2 + 2528) && (*(int (__fastcall **)(__int64))(a2 + 2544))(a2 + 2529) >= 0 )
    *(_BYTE *)(a2 + 2528) = 1;
  if ( *(_BYTE *)(a2 + 2529) )
    return 1;
  return v2;
}
