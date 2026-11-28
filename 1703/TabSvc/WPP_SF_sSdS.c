/*
 * XREFs of WPP_SF_sSdS @ 0x1800197AC
 * Callers:
 *     ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z @ 0x180001E20 (-EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_sSdS(__int64 a1, __int64 a2, __int64 a3, __int64 a4, const wchar_t *a5, char a6, __int64 a7)
{
  __int64 v8; // rcx
  __int64 v9; // rax
  const wchar_t *v10; // r8

  v8 = -1LL;
  if ( a7 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( *(_WORD *)(a7 + 2 * v9) );
  }
  v10 = a5;
  if ( a5 )
  {
    do
      ++v8;
    while ( a5[v8] );
  }
  if ( !a5 )
    v10 = L"NULL";
  return EtwTraceMessage(
           a1,
           43LL,
           &WPP_88f894d31f3534095e012eec67424306_Traceguids,
           24LL,
           "PENSERVICE_CPenProcess::EnsureRunning",
           38LL,
           v10);
}
