/*
 * XREFs of WPP_SF_sSSS @ 0x18001978C
 * Callers:
 *     ?CreateProcessW@CPenProcess@@AEAAHPEAX@Z @ 0x180001B00 (-CreateProcessW@CPenProcess@@AEAAHPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_sSSS(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        const wchar_t *a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v7; // rdx
  __int64 v9; // rax
  const wchar_t *v10; // r9
  __int64 v11; // rcx

  v7 = -1LL;
  if ( a7 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( *(_WORD *)(a7 + 2 * v9) );
  }
  v10 = L"NULL";
  if ( a6 )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( *(_WORD *)(a6 + 2 * v11) );
  }
  if ( a5 )
  {
    do
      ++v7;
    while ( a5[v7] );
  }
  if ( a5 )
    v10 = a5;
  return EtwTraceMessage(
           a1,
           43LL,
           &WPP_88f894d31f3534095e012eec67424306_Traceguids,
           16LL,
           "PENSERVICE_CPenProcess::CreateProcessW",
           39LL,
           v10);
}
