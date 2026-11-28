/*
 * XREFs of ?_GetWwaTelemetrySetting@CPrivacyEnableCollectionOfUrlsAppsUse@DataModel@SystemSettings@@AEAAJPEAUHKEY__@@PEBG1PEA_N2@Z @ 0x1800E7360
 * Callers:
 *     ?_IsWwaTelemetryCollectionOn@CPrivacyEnableCollectionOfUrlsAppsUse@DataModel@SystemSettings@@AEAAJPEA_N@Z @ 0x1800E74C0 (-_IsWwaTelemetryCollectionOn@CPrivacyEnableCollectionOfUrlsAppsUse@DataModel@SystemSettings@@AEA.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CPrivacyEnableCollectionOfUrlsAppsUse::_GetWwaTelemetrySetting(
        SystemSettings::DataModel::CPrivacyEnableCollectionOfUrlsAppsUse *this,
        HKEY a2,
        const WCHAR *a3,
        const unsigned __int16 *a4,
        bool *a5,
        bool *a6)
{
  unsigned int v6; // ebx
  LSTATUS ValueW; // eax
  DWORD v9; // [rsp+50h] [rbp+8h] BYREF
  int v10; // [rsp+54h] [rbp+Ch]
  int v11; // [rsp+68h] [rbp+20h] BYREF
  int v12; // [rsp+6Ch] [rbp+24h]

  v12 = HIDWORD(a4);
  v10 = HIDWORD(this);
  v9 = 4;
  v6 = 0;
  v11 = 0;
  ValueW = RegGetValueW(a2, a3, L"EnableWebContentEvaluation", 0x18u, 0LL, &v11, &v9);
  if ( ValueW )
  {
    if ( ValueW == 2 || ValueW == 161 )
    {
      if ( a6 )
        *a6 = 0;
      *a5 = 0;
    }
    else if ( ValueW > 0 )
    {
      return (unsigned __int16)ValueW | 0x80070000;
    }
    else
    {
      return (unsigned int)ValueW;
    }
  }
  else
  {
    if ( a6 )
      *a6 = 1;
    *a5 = v11 != 0;
  }
  return v6;
}
