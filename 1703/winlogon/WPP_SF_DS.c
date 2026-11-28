/*
 * XREFs of WPP_SF_DS @ 0x140060CA8
 * Callers:
 *     QuerySetupDWORDValue @ 0x14002A410 (QuerySetupDWORDValue.c)
 *     ?ExecuteSetup@@YAKPEAX@Z @ 0x1400600B4 (-ExecuteSetup@@YAKPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_DS(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, __int64 a5)
{
  __int64 v5; // rax
  int v7; // [rsp+78h] [rbp+20h] BYREF

  v7 = a4;
  if ( a5 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( *(_WORD *)(a5 + 2 * v5) );
  }
  return EtwTraceMessage(a1, 43LL, a3, a2, &v7);
}
