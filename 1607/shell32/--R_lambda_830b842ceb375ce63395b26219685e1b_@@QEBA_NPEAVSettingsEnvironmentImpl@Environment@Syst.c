/*
 * XREFs of ??R_lambda_830b842ceb375ce63395b26219685e1b_@@QEBA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x180019F70
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_830b842ceb375ce63395b26219685e1b_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x180019F60 (-_lambda_invoker_cdecl_@_lambda_830b842ceb375ce63395b26219685e1b_@@CA_NPEAVSettingsEnvironmentIm.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

char __fastcall _lambda_830b842ceb375ce63395b26219685e1b_::operator()(__int64 a1, __int64 a2)
{
  char v3; // di

  v3 = 1;
  if ( !*(_BYTE *)(a2 + 768) && (*(int (__fastcall **)(__int64))(a2 + 784))(a2 + 769) >= 0 )
    *(_BYTE *)(a2 + 768) = 1;
  if ( *(_BYTE *)(a2 + 769) )
    return 0;
  if ( !*(_BYTE *)(a2 + 96) && (*(int (__fastcall **)(__int64))(a2 + 112))(a2 + 97) >= 0 )
    *(_BYTE *)(a2 + 96) = 1;
  if ( *(_BYTE *)(a2 + 97) )
    return 0;
  if ( !*(_BYTE *)(a2 + 1440) && (*(int (__fastcall **)(__int64))(a2 + 1456))(a2 + 1441) >= 0 )
    *(_BYTE *)(a2 + 1440) = 1;
  if ( *(_BYTE *)(a2 + 1441) )
    return 0;
  return v3;
}
