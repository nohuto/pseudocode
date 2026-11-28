/*
 * XREFs of WPP_SF_s_guid_ @ 0x1800B48F0
 * Callers:
 *     ?ApplyMbnProfile@@YAJ_NPEAUWWAN_PROFILE@@AEBU_GUID@@@Z @ 0x1800B09A8 (-ApplyMbnProfile@@YAJ_NPEAUWWAN_PROFILE@@AEBU_GUID@@@Z.c)
 *     ?GetConnectionIPInfo@@YAJAEBU_GUID@@PEAPEAUConnectionIPInfo@@@Z @ 0x1800B0EE0 (-GetConnectionIPInfo@@YAJAEBU_GUID@@PEAPEAUConnectionIPInfo@@@Z.c)
 *     ?GetConnectionSharingState@@YAJAEBU_GUID@@PEA_N1@Z @ 0x1800B1468 (-GetConnectionSharingState@@YAJAEBU_GUID@@PEA_N1@Z.c)
 *     ?GetEAPAuthName@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x1800B1A48 (-GetEAPAuthName@@YAJAEBU_GUID@@PEAPEAG@Z.c)
 *     ?GetMbnConnection@@YAJAEBU_GUID@@PEAPEAUIMbnConnection@@@Z @ 0x1800B1DC4 (-GetMbnConnection@@YAJAEBU_GUID@@PEAPEAUIMbnConnection@@@Z.c)
 *     ?GetMbnInterface@@YAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z @ 0x1800B1FB4 (-GetMbnInterface@@YAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z.c)
 *     ?GetMbnNetworkProfileName@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x1800B21A4 (-GetMbnNetworkProfileName@@YAJAEBU_GUID@@PEAPEAG@Z.c)
 *     ?GetNetworkName@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x1800B2688 (-GetNetworkName@@YAJAEBU_GUID@@PEAPEAG@Z.c)
 *     ?GetWlanNetworkConnectionAttributes@@YAJAEBU_GUID@@PEAU_WLAN_CONNECTION_ATTRIBUTES@@@Z @ 0x1800B2868 (-GetWlanNetworkConnectionAttributes@@YAJAEBU_GUID@@PEAU_WLAN_CONNECTION_ATTRIBUTES@@@Z.c)
 *     ?GetWlanNetworkProfileName@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x1800B2AE4 (-GetWlanNetworkProfileName@@YAJAEBU_GUID@@PEAPEAG@Z.c)
 *     ?_GetNetworkIdFromAdapterId@@YAJAEBU_GUID@@PEAU1@@Z @ 0x1800B3BBC (-_GetNetworkIdFromAdapterId@@YAJAEBU_GUID@@PEAU1@@Z.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall WPP_SF_s_guid_(TRACEHANDLE LoggerHandle, USHORT a2, __int64 a3, const char *a4, __int64 a5)
{
  __int64 v6; // r8
  __int64 v7; // r8
  const char *v8; // rcx

  if ( a4 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( a4[v6] );
    v7 = v6 + 1;
  }
  else
  {
    v7 = 5LL;
  }
  v8 = "NULL";
  if ( a4 )
    v8 = a4;
  return TraceMessage(LoggerHandle, 0x2Bu, &WPP_7d46a18243973a0ebaa72abbe8ffe3d8_Traceguids, a2, v8, v7, a5, 16LL, 0LL);
}
