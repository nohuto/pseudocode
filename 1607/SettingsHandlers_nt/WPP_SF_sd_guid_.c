/*
 * XREFs of WPP_SF_sd_guid_ @ 0x1800B4970
 * Callers:
 *     ?GetDataUsageHelper@@YAJW4_WCM_MEDIA_TYPE@@AEBU_GUID@@PEAPEAUIDataUsage@@PEAPEAUHINSTANCE__@@@Z @ 0x1800B1744 (-GetDataUsageHelper@@YAJW4_WCM_MEDIA_TYPE@@AEBU_GUID@@PEAPEAUIDataUsage@@PEAPEAUHINSTANCE__@@@Z.c)
 *     ?IsMeteredConnection@@YAJW4_WCM_MEDIA_TYPE@@U_GUID@@PEA_N@Z @ 0x1800B2D60 (-IsMeteredConnection@@YAJW4_WCM_MEDIA_TYPE@@U_GUID@@PEA_N@Z.c)
 *     ?SetMeteredConnection@@YAJW4_WCM_MEDIA_TYPE@@U_GUID@@_N@Z @ 0x1800B3258 (-SetMeteredConnection@@YAJW4_WCM_MEDIA_TYPE@@U_GUID@@_N@Z.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall WPP_SF_sd_guid_(TRACEHANDLE LoggerHandle, USHORT a2, __int64 a3, const char *a4, char a5, __int64 a6)
{
  __int64 v7; // r8
  __int64 v8; // r8
  const char *v9; // rcx

  if ( a4 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( a4[v7] );
    v8 = v7 + 1;
  }
  else
  {
    v8 = 5LL;
  }
  v9 = "NULL";
  if ( a4 )
    v9 = a4;
  return TraceMessage(
           LoggerHandle,
           0x2Bu,
           &WPP_7d46a18243973a0ebaa72abbe8ffe3d8_Traceguids,
           a2,
           v9,
           v8,
           &a5,
           4LL,
           a6,
           16LL,
           0LL);
}
