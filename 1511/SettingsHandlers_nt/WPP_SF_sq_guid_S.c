/*
 * XREFs of WPP_SF_sq_guid_S @ 0x18009EA84
 * Callers:
 *     ?_GetBlockedReason@CWifiProfileHelper@DataModel@SystemSettings@@AEAA?AW4_WIFI_BLOCKED_REASON@@AEBU_GUID@@PEBG@Z @ 0x180098630 (-_GetBlockedReason@CWifiProfileHelper@DataModel@SystemSettings@@AEAA-AW4_WIFI_BLOCKED_REASON@@AE.c)
 *     ?_GetProfileType@CWifiProfileHelper@DataModel@SystemSettings@@AEAA?AW4_WIFI_PROFILE_TYPE@@AEBU_GUID@@PEBG@Z @ 0x180098888 (-_GetProfileType@CWifiProfileHelper@DataModel@SystemSettings@@AEAA-AW4_WIFI_PROFILE_TYPE@@AEBU_G.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall WPP_SF_sq_guid_S(
        TRACEHANDLE LoggerHandle,
        USHORT a2,
        __int64 a3,
        const char *a4,
        char a5,
        __int64 a6,
        const wchar_t *a7)
{
  __int64 v7; // r8
  __int64 v10; // r10
  __int64 v11; // rcx
  const wchar_t *v12; // rdx
  __int64 v13; // r8
  const char *v14; // rcx

  v7 = -1LL;
  if ( a7 )
  {
    if ( *a7 )
    {
      v11 = -1LL;
      do
        ++v11;
      while ( a7[v11] );
      v10 = 2 * v11 + 2;
    }
    else
    {
      v10 = 14LL;
    }
  }
  else
  {
    v10 = 10LL;
  }
  if ( a7 )
  {
    v12 = L"<NULL>";
    if ( *a7 )
      v12 = a7;
  }
  else
  {
    v12 = (const wchar_t *)L"NULL";
  }
  if ( a4 )
  {
    do
      ++v7;
    while ( a4[v7] );
    v13 = v7 + 1;
  }
  else
  {
    v13 = 5LL;
  }
  v14 = "NULL";
  if ( a4 )
    v14 = a4;
  return TraceMessage(
           LoggerHandle,
           0x2Bu,
           &WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
           a2,
           v14,
           v13,
           &a5,
           8LL,
           a6,
           16LL,
           v12,
           v10,
           0LL);
}
