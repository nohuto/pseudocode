/*
 * XREFs of WPP_SF_Ss @ 0x14006B240
 * Callers:
 *     NotifyLoadConfiguration @ 0x1400173A0 (NotifyLoadConfiguration.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_Ss(__int64 a1, __int64 a2, __int64 a3, const wchar_t *a4, __int64 a5)
{
  __int64 v5; // rax
  __int64 v6; // rdx

  v5 = -1LL;
  if ( a5 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( *(_BYTE *)(a5 + v6) );
  }
  if ( a4 )
  {
    do
      ++v5;
    while ( a4[v5] );
  }
  if ( !a4 )
    a4 = L"NULL";
  return EtwTraceMessage(a1, 43LL, &WPP_c6b21ac3da3f31d601fe8cd809808d9d_Traceguids, 28LL, a4);
}
