/*
 * XREFs of WPP_SF_SSd @ 0x1801028FC
 * Callers:
 *     ?SendRequestWithRetry@CHttpRequest@@IEAAJPEBG0KKK_K@Z @ 0x180078C94 (-SendRequestWithRetry@CHttpRequest@@IEAAJPEBG0KKK_K@Z.c)
 *     ?DiscoverProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z @ 0x18007A9D8 (-DiscoverProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z.c)
 * Callees:
 *     <none>
 */

__int64 WPP_SF_SSd(__int64 a1, unsigned __int16 a2, _DWORD a3, const wchar_t *a4, _WORD *a5, ...)
{
  __int64 v5; // r8
  __int64 v7; // rcx
  const wchar_t *v8; // rcx

  v5 = -1LL;
  if ( a5 && *a5 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( a5[v7] );
  }
  v8 = L"<NULL>";
  if ( a4 && *a4 )
  {
    do
      ++v5;
    while ( a4[v5] );
  }
  if ( a4 )
  {
    if ( *a4 )
      v8 = a4;
  }
  else
  {
    v8 = L"NULL";
  }
  return EtwTraceMessage(a1, 43LL, &WPP_751ceb06670a68f026d45ec6ae3e15f8_Traceguids, a2, v8);
}
