/*
 * XREFs of ?_InitializeCloudSuggestionState@CJapaneseIMEData@@AEAAJXZ @ 0x180109C94
 * Callers:
 *     ?_Initialize@CJapaneseIMEData@@AEAAJXZ @ 0x1801099B8 (-_Initialize@CJapaneseIMEData@@AEAAJXZ.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_OnDemandPoC@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18010369C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_OnDemandPoC@@@wil@@CAX_NW4ReportingK.c)
 *     ?GetCloudSuggestionMode@ImeCloudSuggestion@@YA?AW4CloudSuggestionMode@1@XZ @ 0x180248384 (-GetCloudSuggestionMode@ImeCloudSuggestion@@YA-AW4CloudSuggestionMode@1@XZ.c)
 *     ?GetCloudSuggestionRegistryEnabled@ImeCloudSuggestion@@YA_NXZ @ 0x180248444 (-GetCloudSuggestionRegistryEnabled@ImeCloudSuggestion@@YA_NXZ.c)
 *     ?GetBoolMDMPolicyWrapper@@YA_NPEBG@Z @ 0x180271634 (-GetBoolMDMPolicyWrapper@@YA_NPEBG@Z.c)
 */

__int64 __fastcall CJapaneseIMEData::_InitializeCloudSuggestionState(CJapaneseIMEData *this)
{
  bool BoolMDMPolicyWrapper; // bp
  bool v3; // si
  ImeCloudSuggestion *v4; // rcx
  bool CloudSuggestionRegistryEnabled; // bl
  int CloudSuggestionMode; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  bool v10; // si
  ImeCloudSuggestion *v11; // rcx
  bool v12; // bl
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  bool v17; // zf
  char v18; // al
  ImeCloudSuggestion *v19; // rcx

  BoolMDMPolicyWrapper = GetBoolMDMPolicyWrapper((const unsigned __int16 *)this);
  v3 = 0;
  CloudSuggestionRegistryEnabled = ImeCloudSuggestion::GetCloudSuggestionRegistryEnabled(v4);
  CloudSuggestionMode = ImeCloudSuggestion::GetCloudSuggestionMode();
  if ( CloudSuggestionRegistryEnabled )
    v3 = CloudSuggestionMode == 0;
  *((_BYTE *)this + 13) = v3;
  v10 = 0;
  wil::Feature<__WilFeatureTraits_Feature_OnDemandPoC>::ReportUsageToService(v8, v7, v9);
  v12 = ImeCloudSuggestion::GetCloudSuggestionRegistryEnabled(v11);
  v13 = ImeCloudSuggestion::GetCloudSuggestionMode();
  if ( v12 )
    v10 = v13 == 1;
  v17 = *((_BYTE *)this + 18) == 0;
  *((_BYTE *)this + 14) = v10;
  if ( v17 )
    goto LABEL_12;
  if ( *((_BYTE *)this + 16) )
  {
    v18 = *((_BYTE *)this + 17);
  }
  else
  {
    if ( !BoolMDMPolicyWrapper )
    {
LABEL_12:
      *((_DWORD *)this + 2) = 0;
      return 0LL;
    }
    wil::Feature<__WilFeatureTraits_Feature_OnDemandPoC>::ReportUsageToService(v15, v14, v16);
    v18 = ImeCloudSuggestion::GetCloudSuggestionRegistryEnabled(v19);
  }
  if ( !v18 )
    goto LABEL_12;
  *((_DWORD *)this + 2) = 2 - (*((_BYTE *)this + 14) != 0);
  return 0LL;
}
