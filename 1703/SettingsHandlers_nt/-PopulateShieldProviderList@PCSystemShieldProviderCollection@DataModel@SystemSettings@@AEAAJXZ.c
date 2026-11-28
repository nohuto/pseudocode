/*
 * XREFs of ?PopulateShieldProviderList@PCSystemShieldProviderCollection@DataModel@SystemSettings@@AEAAJXZ @ 0x1801C46DC
 * Callers:
 *     ?DoGetValueAsyncWork@PCSystemShieldProviderCollection@DataModel@SystemSettings@@UEAAXXZ @ 0x1801C3B00 (-DoGetValueAsyncWork@PCSystemShieldProviderCollection@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?AddItemToProviderList@PCSystemShieldProviderCollection@DataModel@SystemSettings@@AEAAJPEBG0@Z @ 0x1801C3148 (-AddItemToProviderList@PCSystemShieldProviderCollection@DataModel@SystemSettings@@AEAAJPEBG0@Z.c)
 *     ?GetPillarStatusAndAddToList@PCSystemShieldProviderCollection@DataModel@SystemSettings@@AEAAJPEAUIDashboard@@KPEBG@Z @ 0x1801C3FF8 (-GetPillarStatusAndAddToList@PCSystemShieldProviderCollection@DataModel@SystemSettings@@AEAAJPEA.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::PCSystemShieldProviderCollection::PopulateShieldProviderList(
        SystemSettings::DataModel::PCSystemShieldProviderCollection *this)
{
  int PillarStatusAndAddToList; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct IDashboard *ppv; // [rsp+58h] [rbp+10h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  if ( CoCreateInstance(&CLSID_Dashboard, 0LL, 4u, &GUID_d71bece8_17b8_4636_832c_d010d4f847f7, (LPVOID *)&ppv) >= 0 )
  {
    PillarStatusAndAddToList = SystemSettings::DataModel::PCSystemShieldProviderCollection::GetPillarStatusAndAddToList(
                                 this,
                                 ppv,
                                 2u,
                                 L"SystemSettings_PCSystem_ThreatProtection");
    v3 = PillarStatusAndAddToList;
    if ( PillarStatusAndAddToList < 0 )
    {
      v4 = 942LL;
      goto LABEL_18;
    }
    PillarStatusAndAddToList = SystemSettings::DataModel::PCSystemShieldProviderCollection::GetPillarStatusAndAddToList(
                                 this,
                                 ppv,
                                 4u,
                                 L"SystemSettings_PCSystem_NetworkProtection");
    v3 = PillarStatusAndAddToList;
    if ( PillarStatusAndAddToList < 0 )
    {
      v4 = 943LL;
      goto LABEL_18;
    }
    PillarStatusAndAddToList = SystemSettings::DataModel::PCSystemShieldProviderCollection::GetPillarStatusAndAddToList(
                                 this,
                                 ppv,
                                 8u,
                                 L"SystemSettings_PCSystem_HealthAdvisor");
    v3 = PillarStatusAndAddToList;
    if ( PillarStatusAndAddToList < 0 )
    {
      v4 = 944LL;
      goto LABEL_18;
    }
    PillarStatusAndAddToList = SystemSettings::DataModel::PCSystemShieldProviderCollection::GetPillarStatusAndAddToList(
                                 this,
                                 ppv,
                                 0x10u,
                                 L"SystemSettings_PCSystem_BrowserControl");
    v3 = PillarStatusAndAddToList;
    if ( PillarStatusAndAddToList < 0 )
    {
      v4 = 945LL;
      goto LABEL_18;
    }
    goto LABEL_19;
  }
  PillarStatusAndAddToList = SystemSettings::DataModel::PCSystemShieldProviderCollection::AddItemToProviderList(
                               this,
                               &word_18036D138,
                               L"SystemSettings_PCSystem_ThreatProtection");
  v3 = PillarStatusAndAddToList;
  if ( PillarStatusAndAddToList >= 0 )
  {
    PillarStatusAndAddToList = SystemSettings::DataModel::PCSystemShieldProviderCollection::AddItemToProviderList(
                                 this,
                                 &word_18036D138,
                                 L"SystemSettings_PCSystem_NetworkProtection");
    v3 = PillarStatusAndAddToList;
    if ( PillarStatusAndAddToList < 0 )
    {
      v4 = 936LL;
      goto LABEL_18;
    }
    PillarStatusAndAddToList = SystemSettings::DataModel::PCSystemShieldProviderCollection::AddItemToProviderList(
                                 this,
                                 &word_18036D138,
                                 L"SystemSettings_PCSystem_HealthAdvisor");
    v3 = PillarStatusAndAddToList;
    if ( PillarStatusAndAddToList < 0 )
    {
      v4 = 937LL;
      goto LABEL_18;
    }
    PillarStatusAndAddToList = SystemSettings::DataModel::PCSystemShieldProviderCollection::AddItemToProviderList(
                                 this,
                                 &word_18036D138,
                                 L"SystemSettings_PCSystem_BrowserControl");
    v3 = PillarStatusAndAddToList;
    if ( PillarStatusAndAddToList < 0 )
    {
      v4 = 938LL;
      goto LABEL_18;
    }
LABEL_19:
    v3 = 0;
    goto LABEL_20;
  }
  v4 = 935LL;
LABEL_18:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v4,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pcsystem\\pcsystemrenamehandler.cpp",
    (const char *)(unsigned int)PillarStatusAndAddToList);
LABEL_20:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v3;
}
