/*
 * XREFs of WPP_SF_SSd @ 0x180163E14
 * Callers:
 *     ?SendRequestWithRetry@CHttpRequest@@IEAAJPEBG0KKK_K@Z @ 0x18001D028 (-SendRequestWithRetry@CHttpRequest@@IEAAJPEBG0KKK_K@Z.c)
 *     ?DiscoverProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z @ 0x18001D29C (-DiscoverProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z.c)
 * Callees:
 *     <none>
 */

__int64 WPP_SF_SSd(__int64 a1, unsigned __int16 a2, __int64 a3, const wchar_t *a4, const wchar_t *a5, ...)
{
  const wchar_t *v5; // r10
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rcx
  va_list va; // [rsp+98h] [rbp+30h] BYREF

  va_start(va, a5);
  v5 = a5;
  v7 = -1LL;
  if ( a5 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( a5[v8] );
    v9 = v8 + 1;
  }
  else
  {
    v9 = 5LL;
  }
  if ( !a5 )
    v5 = L"NULL";
  if ( a4 )
  {
    do
      ++v7;
    while ( a4[v7] );
    v10 = v7 + 1;
  }
  else
  {
    v10 = 5LL;
  }
  v11 = 2 * v10;
  if ( !a4 )
    a4 = L"NULL";
  return EtwTraceMessage(a1, 43LL, a3, a2, a4, v11, v5, 2 * v9, va, 4LL, 0LL);
}
