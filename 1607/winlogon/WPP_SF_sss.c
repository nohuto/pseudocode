/*
 * XREFs of WPP_SF_sss @ 0x14002A8CC
 * Callers:
 *     WinMain @ 0x1400212E0 (WinMain.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_sss(__int64 a1, __int64 a2, __int64 a3, const char *a4, __int64 a5, __int64 a6)
{
  __int64 v6; // rax
  __int64 v9; // rdx
  const char *v10; // r9
  __int64 v11; // rcx

  v6 = -1LL;
  if ( a6 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( *(_BYTE *)(a6 + v9) );
  }
  v10 = "NULL";
  if ( a5 )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( *(_BYTE *)(a5 + v11) );
  }
  if ( a4 )
  {
    do
      ++v6;
    while ( a4[v6] );
  }
  if ( a4 )
    v10 = a4;
  return EtwTraceMessage(a1, 43LL, &WPP_e85e6eb655c43f5c063a2929f82f47e3_Traceguids, 15LL, v10);
}
