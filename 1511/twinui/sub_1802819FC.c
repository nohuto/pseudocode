/*
 * XREFs of sub_1802819FC @ 0x1802819FC
 * Callers:
 *     sub_1800F4BD0 @ 0x1800F4BD0 (sub_1800F4BD0.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1802819FC(__int64 a1, char a2, UINT a3)
{
  UINT_PTR v4; // rax
  __int64 v5; // r9

  if ( a2 )
  {
    v4 = SetTimer(*(HWND *)(a1 + 136), 2uLL, a3, 0LL);
    *(_QWORD *)(a1 + 176) = v4;
    if ( !v4 )
      return;
    v5 = 32LL;
  }
  else
  {
    if ( !*(_QWORD *)(a1 + 176) )
      return;
    KillTimer(*(HWND *)(a1 + 136), 1uLL);
    *(_QWORD *)(a1 + 176) = 0LL;
    v5 = 0LL;
  }
  api_ms_win_shlwapi_ie_l1_1_0_165(*(_QWORD *)(a1 + 136), 4294967276LL, 32LL, v5);
}
