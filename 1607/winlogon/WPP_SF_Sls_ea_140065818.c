/*
 * XREFs of WPP_SF_Sls @ 0x140065818
 * Callers:
 *     NotifyLoadConfiguration @ 0x14000F2B0 (NotifyLoadConfiguration.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_Sls(__int64 a1, __int64 a2, __int64 a3, const wchar_t *a4, char a5, __int64 a6)
{
  __int64 v6; // rax
  __int64 v8; // rdx
  const wchar_t *v9; // rcx

  v6 = -1LL;
  if ( a6 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( *(_BYTE *)(a6 + v8) );
  }
  if ( a4 )
  {
    do
      ++v6;
    while ( a4[v6] );
  }
  v9 = L"NULL";
  if ( a4 )
    v9 = a4;
  return EtwTraceMessage(a1, 43LL, &WPP_c6b21ac3da3f31d601fe8cd809808d9d_Traceguids, 31LL, v9);
}
