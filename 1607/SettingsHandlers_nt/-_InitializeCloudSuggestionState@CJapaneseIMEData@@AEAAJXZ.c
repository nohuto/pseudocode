/*
 * XREFs of ?_InitializeCloudSuggestionState@CJapaneseIMEData@@AEAAJXZ @ 0x180120CD0
 * Callers:
 *     ?_Initialize@CJapaneseIMEData@@AEAAJXZ @ 0x18012078C (-_Initialize@CJapaneseIMEData@@AEAAJXZ.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@W4ServiceReportingKind@12@_K@Z @ 0x1800D1AE8 (-ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@W4ServiceReportingKind@12@_K@.c)
 *     ?GetCloudSuggestionMode@ImeCloudSuggestion@@YA?AW4CloudSuggestionMode@1@XZ @ 0x1802A5C38 (-GetCloudSuggestionMode@ImeCloudSuggestion@@YA-AW4CloudSuggestionMode@1@XZ.c)
 *     ?GetCloudSuggestionRegistryEnabled@ImeCloudSuggestion@@YA_NXZ @ 0x1802A5D0C (-GetCloudSuggestionRegistryEnabled@ImeCloudSuggestion@@YA_NXZ.c)
 *     ?GetBoolMDMPolicyWrapper@@YA_NPEBG@Z @ 0x1802D1CEC (-GetBoolMDMPolicyWrapper@@YA_NPEBG@Z.c)
 */

__int64 __fastcall CJapaneseIMEData::_InitializeCloudSuggestionState(CJapaneseIMEData *this)
{
  bool BoolMDMPolicyWrapper; // bp
  bool v3; // si
  ImeCloudSuggestion *v4; // rcx
  bool CloudSuggestionRegistryEnabled; // bl
  int CloudSuggestionMode; // eax
  bool v7; // si
  ImeCloudSuggestion *v8; // rcx
  bool v9; // bl
  int v10; // eax
  bool v11; // zf
  char v12; // al
  ImeCloudSuggestion *v13; // rcx

  BoolMDMPolicyWrapper = GetBoolMDMPolicyWrapper((const unsigned __int16 *)this);
  v3 = 0;
  CloudSuggestionRegistryEnabled = ImeCloudSuggestion::GetCloudSuggestionRegistryEnabled(v4);
  CloudSuggestionMode = ImeCloudSuggestion::GetCloudSuggestionMode();
  if ( CloudSuggestionRegistryEnabled )
    v3 = CloudSuggestionMode == 0;
  *((_BYTE *)this + 13) = v3;
  v7 = 0;
  wil::details::ReportUsageToService(
    0x5FF895u,
    &`wil::Feature<__WilFeatureTraits_Feature_OnDemandPoC>::GetFeaturePropertyCache'::`2'::data,
    2u);
  v9 = ImeCloudSuggestion::GetCloudSuggestionRegistryEnabled(v8);
  v10 = ImeCloudSuggestion::GetCloudSuggestionMode();
  if ( v9 )
    v7 = v10 == 1;
  v11 = *((_BYTE *)this + 18) == 0;
  *((_BYTE *)this + 14) = v7;
  if ( v11 )
    goto LABEL_12;
  if ( *((_BYTE *)this + 16) )
  {
    v12 = *((_BYTE *)this + 17);
  }
  else
  {
    if ( !BoolMDMPolicyWrapper )
    {
LABEL_12:
      *((_DWORD *)this + 2) = 0;
      return 0LL;
    }
    wil::details::ReportUsageToService(
      0x5FF895u,
      &`wil::Feature<__WilFeatureTraits_Feature_OnDemandPoC>::GetFeaturePropertyCache'::`2'::data,
      2u);
    v12 = ImeCloudSuggestion::GetCloudSuggestionRegistryEnabled(v13);
  }
  if ( !v12 )
    goto LABEL_12;
  *((_DWORD *)this + 2) = 2 - (*((_BYTE *)this + 14) != 0);
  return 0LL;
}
