/*
 * XREFs of ?wil_details_SetPropertyFlagCallback@@YAHPEATwil_details_FeaturePropertyCache@@PEAX@Z @ 0x18004BC10
 * Callers:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18004B990 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     ?wil_details_RecordUsageInPropertyCache@@YA?AUwil_details_RecordUsageResult@@PEATwil_details_FeaturePropertyCache@@W4wil_details_ServiceReportingKind@@II@Z @ 0x18004BB24 (-wil_details_RecordUsageInPropertyCache@@YA-AUwil_details_RecordUsageResult@@PEATwil_details_Fea.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil_details_SetPropertyFlagCallback(wil_details_FeaturePropertyCache *data, _DWORD *contextParam)
{
  __int64 result; // rax

  **(_DWORD **)contextParam = 0;
  if ( (contextParam[2] & *(_DWORD *)&data->cache) == contextParam[2] )
    return 0LL;
  *(_DWORD *)&data->cache |= contextParam[2];
  result = 1LL;
  if ( !contextParam[3] && (*(_DWORD *)&data->cache & 8) == 0 )
  {
    *(_DWORD *)&data->cache |= 8u;
    **(_DWORD **)contextParam = 1;
  }
  return result;
}
