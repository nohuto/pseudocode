/*
 * XREFs of ??R_lambda_398ec19a6a61ea938d1db514eff8b88c_@@QEBA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x180014B80
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_398ec19a6a61ea938d1db514eff8b88c_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x180014B70 (-_lambda_invoker_cdecl_@_lambda_398ec19a6a61ea938d1db514eff8b88c_@@CA_NPEAVSettingsEnvironmentIm.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

char __fastcall _lambda_398ec19a6a61ea938d1db514eff8b88c_::operator()(__int64 a1, __int64 a2)
{
  char v2; // di

  v2 = 0;
  if ( !*(_BYTE *)(a2 + 96) && (*(int (__fastcall **)(__int64))(a2 + 112))(a2 + 97) >= 0 )
    *(_BYTE *)(a2 + 96) = 1;
  if ( !*(_BYTE *)(a2 + 97) )
    goto LABEL_14;
  if ( !*(_BYTE *)(a2 + 1056) && (*(int (__fastcall **)(__int64))(a2 + 1072))(a2 + 1057) >= 0 )
    *(_BYTE *)(a2 + 1056) = 1;
  if ( *(_BYTE *)(a2 + 1057) )
  {
LABEL_14:
    if ( !*(_BYTE *)(a2 + 1632) && (*(int (__fastcall **)(__int64))(a2 + 1648))(a2 + 1633) >= 0 )
      *(_BYTE *)(a2 + 1632) = 1;
    if ( *(_BYTE *)(a2 + 1633) )
      return 1;
    if ( !*(_BYTE *)(a2 + 2368) && (*(int (__fastcall **)(__int64))(a2 + 2384))(a2 + 2369) >= 0 )
      *(_BYTE *)(a2 + 2368) = 1;
    if ( *(_BYTE *)(a2 + 2369) )
      return 1;
    if ( !*(_BYTE *)(a2 + 224) && (*(int (__fastcall **)(__int64))(a2 + 240))(a2 + 225) >= 0 )
      *(_BYTE *)(a2 + 224) = 1;
    if ( *(_BYTE *)(a2 + 225) )
      return 1;
    if ( !*(_BYTE *)(a2 + 2336) && (*(int (__fastcall **)(__int64))(a2 + 2352))(a2 + 2337) >= 0 )
      *(_BYTE *)(a2 + 2336) = 1;
    if ( *(_BYTE *)(a2 + 2337) )
      return 1;
  }
  return v2;
}
