/*
 * XREFs of WPP_SF_sSSS @ 0x180019D9C
 * Callers:
 *     ?CreateProcessW@CPenProcess@@AEAAHPEAX@Z @ 0x180001AE0 (-CreateProcessW@CPenProcess@@AEAAHPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_sSSS(__int64 a1, __int64 a2, __int64 a3, __int64 a4, const wchar_t *a5, _WORD *a6, _WORD *a7)
{
  __int64 v7; // r8
  __int64 v9; // rcx
  const wchar_t *v10; // rdx
  __int64 v11; // rcx

  v7 = -1LL;
  if ( a7 && *a7 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( a7[v9] );
  }
  v10 = L"<NULL>";
  if ( a6 && *a6 )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( a6[v11] );
  }
  if ( a5 && *a5 )
  {
    do
      ++v7;
    while ( a5[v7] );
  }
  if ( a5 )
  {
    if ( *a5 )
      v10 = a5;
  }
  else
  {
    v10 = L"NULL";
  }
  return EtwTraceMessage(
           a1,
           43LL,
           &WPP_49e9948de0c3dbe844cb312f2d0434bb_Traceguids,
           16LL,
           "PENSERVICE_CPenProcess::CreateProcessW",
           39LL,
           v10);
}
