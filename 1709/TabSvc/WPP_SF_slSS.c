/*
 * XREFs of WPP_SF_slSS @ 0x180022F4C
 * Callers:
 *     ?Init@CPenProcess@@QEAAHPEBVCPenProcessInfo@@PEAVCPenSession@@@Z @ 0x1800072A0 (-Init@CPenProcess@@QEAAHPEBVCPenProcessInfo@@PEAVCPenSession@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_slSS(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, __int64 a6, __int64 a7)
{
  __int64 v8; // rcx
  __int64 v9; // rax

  v8 = -1LL;
  if ( a7 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( *(_WORD *)(a7 + 2 * v9) );
  }
  if ( a6 )
  {
    do
      ++v8;
    while ( *(_WORD *)(a6 + 2 * v8) );
  }
  return EtwTraceMessage(
           a1,
           43LL,
           &WPP_88f894d31f3534095e012eec67424306_Traceguids,
           10LL,
           "PENSERVICE_CPenProcess::Init",
           29LL,
           &a5);
}
