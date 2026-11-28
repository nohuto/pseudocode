/*
 * XREFs of WPP_SF_dS @ 0x1802515C0
 * Callers:
 *     ?_ParseApnDatabase@COperator@@AEAAJAEBU_GUID@@@Z @ 0x1802512E0 (-_ParseApnDatabase@COperator@@AEAAJAEBU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall WPP_SF_dS(TRACEHANDLE a1, __int64 a2, __int64 a3, int a4, const HSTRING__ *a5)
{
  const HSTRING__ *v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rax
  int v9; // [rsp+78h] [rbp+20h] BYREF

  v9 = a4;
  v5 = a5;
  if ( a5 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( *((_WORD *)a5 + v6) );
    v7 = v6 + 1;
  }
  else
  {
    v7 = 5LL;
  }
  if ( !a5 )
    v5 = &stru_180359EA0;
  return TraceMessage(a1, 0x2Bu, &WPP_d83ffe45a7a93dbe664dc1787e1eb667_Traceguids, 0x43u, &v9, 4LL, v5, 2 * v7, 0LL);
}
