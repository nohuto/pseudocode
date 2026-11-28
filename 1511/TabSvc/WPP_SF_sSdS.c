/*
 * XREFs of WPP_SF_sSdS @ 0x180019F0C
 * Callers:
 *     ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z @ 0x180001F60 (-EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_sSdS(__int64 a1, __int64 a2, __int64 a3, __int64 a4, const wchar_t *a5, char a6, _WORD *a7)
{
  __int64 v7; // rdx
  __int64 v9; // rcx
  const wchar_t *v10; // rcx

  v7 = -1LL;
  if ( a7 && *a7 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( a7[v9] );
  }
  v10 = L"<NULL>";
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
           24LL,
           "PENSERVICE_CPenProcess::EnsureRunning",
           38LL,
           v10);
}
