/*
 * XREFs of WPP_SF_SSS @ 0x1803247EC
 * Callers:
 *     ?TraceShellItem@@YAXPEBGPEAUIShellItem@@PEAG@Z @ 0x18031FECC (-TraceShellItem@@YAXPEBGPEAUIShellItem@@PEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_SSS(__int64 a1, __int64 a2, __int64 a3, const wchar_t *a4, __int64 a5, __int64 a6)
{
  __int64 v6; // rdx
  const wchar_t *v7; // r10
  __int64 v9; // rax
  __int64 v10; // rcx

  v6 = -1LL;
  v7 = a4;
  if ( a6 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( *(_WORD *)(a6 + 2 * v9) );
  }
  if ( a5 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( *(_WORD *)(a5 + 2 * v10) );
  }
  if ( a4 )
  {
    do
      ++v6;
    while ( a4[v6] );
  }
  if ( !a4 )
    v7 = L"NULL";
  return EtwTraceMessage(a1, 43LL, &WPP_fe25f349c86f3303632f8a5d267d5223_Traceguids, 10LL, v7);
}
