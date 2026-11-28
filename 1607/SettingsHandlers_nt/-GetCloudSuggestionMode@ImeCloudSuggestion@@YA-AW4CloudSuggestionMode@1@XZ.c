/*
 * XREFs of ?GetCloudSuggestionMode@ImeCloudSuggestion@@YA?AW4CloudSuggestionMode@1@XZ @ 0x1802A5C38
 * Callers:
 *     ?_InitializeCloudSuggestionState@CJapaneseIMEData@@AEAAJXZ @ 0x180120CD0 (-_InitializeCloudSuggestionState@CJapaneseIMEData@@AEAAJXZ.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@W4ServiceReportingKind@12@_K@Z @ 0x1800D1AE8 (-ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@W4ServiceReportingKind@12@_K@.c)
 */

__int64 ImeCloudSuggestion::GetCloudSuggestionMode()
{
  unsigned int v0; // edi
  LSTATUS ValueW; // ebx
  LSTATUS v2; // eax
  char v3; // cl
  char v4; // al
  DWORD pcbData; // [rsp+60h] [rbp+8h] BYREF
  DWORD v7; // [rsp+68h] [rbp+10h] BYREF
  int pvData; // [rsp+70h] [rbp+18h] BYREF
  int v9; // [rsp+78h] [rbp+20h] BYREF

  pcbData = 4;
  v7 = 4;
  v0 = 0;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\IME\\15.0\\IMEJP\\MSIME",
             L"CloudSuggestion",
             0x10u,
             0LL,
             &pvData,
             &pcbData);
  v2 = RegGetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\IME\\15.0\\IMEJP\\MSIME",
         L"OnDemandCloudSuggestion",
         0x10u,
         0LL,
         &v9,
         &v7);
  if ( ValueW || (v3 = 1, !pvData) )
    v3 = 0;
  if ( v2 || (v4 = 1, !v9) )
    v4 = 0;
  if ( !v3 )
  {
    if ( !v4 )
      wil::details::ReportUsageToService(
        0x61DC98u,
        &`wil::Feature<__WilFeatureTraits_Feature_DefaultPermanentPoC>::GetFeaturePropertyCache'::`2'::data,
        6u);
    return 1;
  }
  return v0;
}
