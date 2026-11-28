/*
 * XREFs of ??R_lambda_9b6a11a78f252e413561ccbc09d2c52d_@@QEBA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x180533340
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_9b6a11a78f252e413561ccbc09d2c52d_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x180531F00 (-_lambda_invoker_cdecl_@_lambda_9b6a11a78f252e413561ccbc09d2c52d_@@CA_NPEAVSettingsEnvironmentIm.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

char __fastcall _lambda_9b6a11a78f252e413561ccbc09d2c52d_::operator()(__int64 a1, __int64 a2)
{
  char v3; // di

  v3 = 1;
  if ( !*(_BYTE *)(a2 + 736) && (*(int (__fastcall **)(__int64))(a2 + 752))(a2 + 737) >= 0 )
    *(_BYTE *)(a2 + 736) = 1;
  if ( !*(_BYTE *)(a2 + 737) )
    return 0;
  if ( !*(_BYTE *)(a2 + 96) && (*(int (__fastcall **)(__int64))(a2 + 112))(a2 + 97) >= 0 )
    *(_BYTE *)(a2 + 96) = 1;
  if ( *(_BYTE *)(a2 + 97) )
    return 0;
  if ( !*(_BYTE *)(a2 + 3200) && (*(int (__fastcall **)(__int64))(a2 + 3216))(a2 + 3201) >= 0 )
    *(_BYTE *)(a2 + 3200) = 1;
  if ( *(_BYTE *)(a2 + 3201) )
    return 0;
  return v3;
}
