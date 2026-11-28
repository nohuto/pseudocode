/*
 * XREFs of ??R_lambda_0991c31ba2464bc9f411b1ca811d26da_@@QEBA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x180532E48
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_0991c31ba2464bc9f411b1ca811d26da_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x180531270 (-_lambda_invoker_cdecl_@_lambda_0991c31ba2464bc9f411b1ca811d26da_@@CA_NPEAVSettingsEnvironmentIm.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

char __fastcall _lambda_0991c31ba2464bc9f411b1ca811d26da_::operator()(__int64 a1, __int64 a2)
{
  char v3; // di

  v3 = 1;
  if ( !*(_BYTE *)(a2 + 96) && (*(int (__fastcall **)(__int64))(a2 + 112))(a2 + 97) >= 0 )
    *(_BYTE *)(a2 + 96) = 1;
  if ( *(_BYTE *)(a2 + 97) )
  {
    if ( !*(_BYTE *)(a2 + 1056) && (*(int (__fastcall **)(__int64))(a2 + 1072))(a2 + 1057) >= 0 )
      *(_BYTE *)(a2 + 1056) = 1;
    if ( !*(_BYTE *)(a2 + 1057) )
      return 0;
  }
  if ( !*(_BYTE *)(a2 + 2912) && (*(int (__fastcall **)(__int64))(a2 + 2928))(a2 + 2913) >= 0 )
    *(_BYTE *)(a2 + 2912) = 1;
  if ( *(_BYTE *)(a2 + 2913) )
    return 0;
  return v3;
}
