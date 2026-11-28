/*
 * XREFs of ??R_lambda_c8a265e8ca8397218e249aa5d6cc564a_@@QEBA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x180533B9C
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_1edc525557ac0d78fa9041fb751bf670_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x180532770 (-_lambda_invoker_cdecl_@_lambda_1edc525557ac0d78fa9041fb751bf670_@@CA_NPEAVSettingsEnvironmentIm.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

char __fastcall _lambda_c8a265e8ca8397218e249aa5d6cc564a_::operator()(__int64 a1, __int64 a2)
{
  char v3; // di

  v3 = 1;
  if ( !*(_BYTE *)(a2 + 1728) && (*(int (__fastcall **)(__int64))(a2 + 1744))(a2 + 1729) >= 0 )
    *(_BYTE *)(a2 + 1728) = 1;
  if ( !*(_BYTE *)(a2 + 1729) )
    return 0;
  if ( !*(_BYTE *)(a2 + 704) && (*(int (__fastcall **)(__int64))(a2 + 720))(a2 + 705) >= 0 )
    *(_BYTE *)(a2 + 704) = 1;
  if ( *(_BYTE *)(a2 + 705) )
    return 0;
  if ( !*(_BYTE *)(a2 + 96) && (*(int (__fastcall **)(__int64))(a2 + 112))(a2 + 97) >= 0 )
    *(_BYTE *)(a2 + 96) = 1;
  if ( *(_BYTE *)(a2 + 97) )
  {
    if ( !*(_BYTE *)(a2 + 1056) && (*(int (__fastcall **)(__int64))(a2 + 1072))(a2 + 1057) >= 0 )
      *(_BYTE *)(a2 + 1056) = 1;
    if ( !*(_BYTE *)(a2 + 1057) )
      return 0;
  }
  return v3;
}
