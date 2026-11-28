/*
 * XREFs of WPP_SF_dS @ 0x1802AF244
 * Callers:
 *     ?_ParseApnDatabase@COperator@@AEAAJAEBU_GUID@@@Z @ 0x1802AEF60 (-_ParseApnDatabase@COperator@@AEAAJAEBU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall WPP_SF_dS(TRACEHANDLE LoggerHandle, __int64 a2, __int64 a3, int a4, const HSTRING__ *a5)
{
  __int64 v6; // rax
  __int64 v7; // rax
  const HSTRING__ *v8; // rcx
  int v10; // [rsp+78h] [rbp+20h] BYREF

  v10 = a4;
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
  v8 = &stru_1803445C0;
  if ( a5 )
    v8 = a5;
  return TraceMessage(
           LoggerHandle,
           0x2Bu,
           &WPP_d83ffe45a7a93dbe664dc1787e1eb667_Traceguids,
           0x43u,
           &v10,
           4LL,
           v8,
           2 * v7,
           0LL);
}
