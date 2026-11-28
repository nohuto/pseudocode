/*
 * XREFs of ??R_lambda_cb4572df7d64e2cfa5abbaa0dfdd22c4_@@QEBA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x180532C4C
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_cb4572df7d64e2cfa5abbaa0dfdd22c4_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x180531200 (-_lambda_invoker_cdecl_@_lambda_cb4572df7d64e2cfa5abbaa0dfdd22c4_@@CA_NPEAVSettingsEnvironmentIm.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

char __fastcall _lambda_cb4572df7d64e2cfa5abbaa0dfdd22c4_::operator()(__int64 a1, __int64 a2)
{
  char v2; // di

  v2 = 0;
  if ( !*(_BYTE *)(a2 + 832) && (*(int (__fastcall **)(__int64))(a2 + 848))(a2 + 833) >= 0 )
    *(_BYTE *)(a2 + 832) = 1;
  if ( *(_BYTE *)(a2 + 833) )
    return 1;
  if ( !*(_BYTE *)(a2 + 736) && (*(int (__fastcall **)(__int64))(a2 + 752))(a2 + 737) >= 0 )
    *(_BYTE *)(a2 + 736) = 1;
  if ( *(_BYTE *)(a2 + 737) )
  {
    if ( !*(_BYTE *)(a2 + 3200) && (*(int (__fastcall **)(__int64))(a2 + 3216))(a2 + 3201) >= 0 )
      *(_BYTE *)(a2 + 3200) = 1;
    if ( !*(_BYTE *)(a2 + 3201) )
      return 1;
    if ( !*(_BYTE *)(a2 + 96) && (*(int (__fastcall **)(__int64))(a2 + 112))(a2 + 97) >= 0 )
      *(_BYTE *)(a2 + 96) = 1;
    if ( *(_BYTE *)(a2 + 97) )
      return 1;
  }
  return v2;
}
