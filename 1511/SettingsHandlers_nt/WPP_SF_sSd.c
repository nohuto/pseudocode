/*
 * XREFs of WPP_SF_sSd @ 0x18009E1B0
 * Callers:
 *     ?RefreshSingleCachedProfile@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x1800958D0 (-RefreshSingleCachedProfile@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@QEAAJPEBG@Z.c)
 *     ?_AddProfileToCachedList@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@IEAAJAEBUPROFILE_INFO@23@@Z @ 0x180097E94 (-_AddProfileToCachedList@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@IEAAJAEBUPROFI.c)
 *     ?_QuerySingleProfile@CWifiProfileHelper@DataModel@SystemSettings@@MEAAJPEBGPEAW4ProfileHelperQueryStatus@23@@Z @ 0x1800996C0 (-_QuerySingleProfile@CWifiProfileHelper@DataModel@SystemSettings@@MEAAJPEBGPEAW4ProfileHelperQue.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_sSd(TRACEHANDLE LoggerHandle, USHORT a2, __int64 a3, const char *a4, const wchar_t *a5, ...)
{
  __int64 v5; // r8
  __int64 v7; // r10
  __int64 v8; // rcx
  const wchar_t *v9; // rcx
  __int64 v10; // r8
  const char *v11; // rax
  va_list va; // [rsp+98h] [rbp+30h] BYREF

  va_start(va, a5);
  v5 = -1LL;
  if ( a5 )
  {
    if ( *a5 )
    {
      v8 = -1LL;
      do
        ++v8;
      while ( a5[v8] );
      v7 = 2 * v8 + 2;
    }
    else
    {
      v7 = 14LL;
    }
  }
  else
  {
    v7 = 10LL;
  }
  if ( a5 )
  {
    v9 = L"<NULL>";
    if ( *a5 )
      v9 = a5;
  }
  else
  {
    v9 = (const wchar_t *)L"NULL";
  }
  if ( a4 )
  {
    do
      ++v5;
    while ( a4[v5] );
    v10 = v5 + 1;
  }
  else
  {
    v10 = 5LL;
  }
  v11 = "NULL";
  if ( a4 )
    v11 = a4;
  return TraceMessage(
           LoggerHandle,
           0x2Bu,
           &WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
           a2,
           v11,
           v10,
           v9,
           v7,
           va,
           4LL,
           0LL);
}
