/*
 * XREFs of WPP_SF_Ss @ 0x1400538F0
 * Callers:
 *     NotifyLoadConfiguration @ 0x14000B8D0 (NotifyLoadConfiguration.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_Ss(__int64 a1, __int64 a2, __int64 a3, const wchar_t *a4, __int64 a5)
{
  __int64 v5; // rdx
  __int64 v7; // rax
  const wchar_t *v8; // rcx

  v5 = -1LL;
  if ( a5 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( *(_BYTE *)(a5 + v7) );
  }
  if ( a4 && *a4 )
  {
    do
      ++v5;
    while ( a4[v5] );
  }
  if ( a4 )
  {
    v8 = L"<NULL>";
    if ( *a4 )
      v8 = a4;
  }
  else
  {
    v8 = L"NULL";
  }
  return EtwTraceMessage(a1, 43LL, &WPP_a5d3193a83f2a46c28d3c92fc5ef6ebc_Traceguids, 28LL, v8);
}
