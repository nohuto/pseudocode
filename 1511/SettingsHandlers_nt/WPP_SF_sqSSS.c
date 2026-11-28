/*
 * XREFs of WPP_SF_sqSSS @ 0x1800B1034
 * Callers:
 *     ?_AddPropertyToSettingList@CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@IEAAJPEBG00@Z @ 0x1800B0D6C (-_AddPropertyToSettingList@CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@IEAAJPEBG.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall WPP_SF_sqSSS(
        TRACEHANDLE LoggerHandle,
        __int64 a2,
        __int64 a3,
        const char *a4,
        char a5,
        const wchar_t *a6,
        const wchar_t *a7,
        const wchar_t *a8)
{
  __int64 v8; // r10
  __int64 v9; // rdx
  __int64 v12; // rdi
  __int64 v13; // rcx
  const wchar_t *v14; // r8
  const wchar_t *v15; // rbx
  __int64 v16; // r11
  __int64 v17; // rcx
  const wchar_t *v18; // r9
  __int64 v19; // rcx
  __int64 v20; // rdx
  const char *v21; // rax

  v8 = 14LL;
  v9 = -1LL;
  if ( a8 )
  {
    if ( *a8 )
    {
      v13 = -1LL;
      do
        ++v13;
      while ( a8[v13] );
      v12 = 2 * v13 + 2;
    }
    else
    {
      v12 = 14LL;
    }
  }
  else
  {
    v12 = 10LL;
  }
  v14 = L"<NULL>";
  if ( a8 )
  {
    v15 = L"<NULL>";
    if ( *a8 )
      v15 = a8;
  }
  else
  {
    v15 = (const wchar_t *)L"NULL";
  }
  if ( a7 )
  {
    if ( *a7 )
    {
      v17 = -1LL;
      do
        ++v17;
      while ( a7[v17] );
      v16 = 2 * v17 + 2;
    }
    else
    {
      v16 = 14LL;
    }
  }
  else
  {
    v16 = 10LL;
  }
  if ( a7 )
  {
    v18 = L"<NULL>";
    if ( *a7 )
      v18 = a7;
  }
  else
  {
    v18 = (const wchar_t *)L"NULL";
  }
  if ( a6 )
  {
    if ( *a6 )
    {
      v19 = -1LL;
      do
        ++v19;
      while ( a6[v19] );
      v8 = 2 * v19 + 2;
    }
  }
  else
  {
    v8 = 10LL;
  }
  if ( a6 )
  {
    if ( *a6 )
      v14 = a6;
  }
  else
  {
    v14 = (const wchar_t *)L"NULL";
  }
  if ( a4 )
  {
    do
      ++v9;
    while ( a4[v9] );
    v20 = v9 + 1;
  }
  else
  {
    v20 = 5LL;
  }
  v21 = "NULL";
  if ( a4 )
    v21 = a4;
  return TraceMessage(
           LoggerHandle,
           0x2Bu,
           &WPP_71b4e105c0fba84d1cbcdc4262db5a68_Traceguids,
           0xAu,
           v21,
           v20,
           &a5,
           8LL,
           v14,
           v8,
           v18,
           v16,
           v15,
           v12,
           0LL);
}
