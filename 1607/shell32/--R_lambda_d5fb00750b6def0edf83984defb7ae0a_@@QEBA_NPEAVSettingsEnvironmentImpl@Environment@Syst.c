/*
 * XREFs of ??R_lambda_d5fb00750b6def0edf83984defb7ae0a_@@QEBA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x1805339FC
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_d5fb00750b6def0edf83984defb7ae0a_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x180532420 (-_lambda_invoker_cdecl_@_lambda_d5fb00750b6def0edf83984defb7ae0a_@@CA_NPEAVSettingsEnvironmentIm.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

char __fastcall _lambda_d5fb00750b6def0edf83984defb7ae0a_::operator()(__int64 a1, __int64 a2)
{
  char v3; // di

  v3 = 1;
  if ( !*(_BYTE *)(a2 + 1632) && (*(int (__fastcall **)(__int64))(a2 + 1648))(a2 + 1633) >= 0 )
    *(_BYTE *)(a2 + 1632) = 1;
  if ( !*(_BYTE *)(a2 + 1633) )
    return 0;
  if ( !*(_BYTE *)(a2 + 1280) && (*(int (__fastcall **)(__int64))(a2 + 1296))(a2 + 1281) >= 0 )
    *(_BYTE *)(a2 + 1280) = 1;
  if ( !*(_BYTE *)(a2 + 1281) )
    return 0;
  if ( !*(_BYTE *)(a2 + 2336) && (*(int (__fastcall **)(__int64))(a2 + 2352))(a2 + 2337) >= 0 )
    *(_BYTE *)(a2 + 2336) = 1;
  if ( *(_BYTE *)(a2 + 2337) )
    return 0;
  return v3;
}
