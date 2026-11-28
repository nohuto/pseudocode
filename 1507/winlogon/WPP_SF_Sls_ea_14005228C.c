/*
 * XREFs of WPP_SF_Sls @ 0x14005228C
 * Callers:
 *     NotifyLoadConfiguration @ 0x140016DF0 (NotifyLoadConfiguration.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_Sls(__int64 a1, __int64 a2, __int64 a3, const wchar_t *a4, char a5, __int64 a6)
{
  __int64 v6; // rdx
  __int64 v8; // rax
  const wchar_t *v9; // rcx

  v6 = -1LL;
  if ( a6 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( *(_BYTE *)(a6 + v8) );
  }
  if ( a4 && *a4 )
  {
    do
      ++v6;
    while ( a4[v6] );
  }
  if ( a4 )
  {
    v9 = L"<NULL>";
    if ( *a4 )
      v9 = a4;
  }
  else
  {
    v9 = L"NULL";
  }
  return EtwTraceMessage(a1, 43LL, &WPP_a5d3193a83f2a46c28d3c92fc5ef6ebc_Traceguids, 31LL, v9);
}
