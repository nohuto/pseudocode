/*
 * XREFs of ?_InitializeState@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@AEAAXXZ @ 0x1801C4AEC
 * Callers:
 *     ?GetNamedValue@PCSystemShieldProviderCollection@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801C3E50 (-GetNamedValue@PCSystemShieldProviderCollection@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PE.c)
 *     ?GetValueString@CPCSystemGetDomainName@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1801C4180 (-GetValueString@CPCSystemGetDomainName@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetValueString@CPCSystemGetPCName@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1801C4370 (-GetValueString@CPCSystemGetPCName@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetValueString@CPCSystemGetPendingPCName@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1801C43C0 (-GetValueString@CPCSystemGetPendingPCName@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_IsApplicable@CJoinCloudDomain@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801C4E70 (-get_IsApplicable@CJoinCloudDomain@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CJoinDomain@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801C4ED0 (-get_IsApplicable@CJoinDomain@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CLeaveDomain@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801C4F30 (-get_IsApplicable@CLeaveDomain@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CPCSystemGetPendingPCName@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801C4F90 (-get_IsApplicable@CPCSystemGetPendingPCName@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CJoinDomain@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801C4FB0 (-get_IsEnabled@CJoinDomain@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CLeaveDomain@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801C4FF0 (-get_IsEnabled@CLeaveDomain@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CPCSystemRenamePC@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801C5030 (-get_IsEnabled@CPCSystemRenamePC@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetFlatDomainName@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@QEAAJPEAGK@Z @ 0x1801C3DE8 (-GetFlatDomainName@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@QEAAJPEAGK@Z.c)
 *     ?ValidateDomainChangePending@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1801C4904 (-ValidateDomainChangePending@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?ValidatePCRenamePending@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1801C4A60 (-ValidatePCRenamePending@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x180221D00 (-CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@.c)
 */

void __fastcall SystemSettings::DataModel::CDomainAndPCRenameSingleton::_InitializeState(
        SystemSettings::DataModel::CDomainAndPCRenameSingleton *this,
        unsigned __int16 *a2)
{
  SystemSettings::DataModel::CDomainAndPCRenameSingleton *v2; // rcx
  int FlatDomainName; // eax
  LSTATUS ValueW; // eax
  bool v5; // sf
  int v6; // eax
  char v7; // cl
  SystemSettings::DataModel::CDomainAndPCRenameSingleton *pcbData; // [rsp+50h] [rbp+8h] BYREF

  pcbData = this;
  if ( unk_1804088A8
    || (int)SystemSettings::DataModel::CDomainAndPCRenameSingleton::ValidatePCRenamePending(this, a2) < 0 )
  {
    return;
  }
  SystemSettings::DataModel::CDomainAndPCRenameSingleton::ValidateDomainChangePending((SystemSettings::DataModel::CDomainAndPCRenameSingleton *)&SystemSettings::DataModel::g_DomainPCRenameSingleton);
  if ( !word_1804088A9 )
  {
    FlatDomainName = SystemSettings::DataModel::CDomainAndPCRenameSingleton::GetFlatDomainName(v2, word_1804088AC);
LABEL_8:
    v5 = FlatDomainName < 0;
    goto LABEL_9;
  }
  LODWORD(pcbData) = 520;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"System\\CurrentControlSet\\Services\\Tcpip\\Parameters",
             L"OldDomainName",
             2u,
             0LL,
             word_1804088AC,
             (LPDWORD)&pcbData);
  v5 = ValueW < 0;
  if ( ValueW )
  {
    word_1804088AC[0] = 0;
    if ( ValueW > 0 )
    {
      FlatDomainName = (unsigned __int16)ValueW | 0x80070000;
      goto LABEL_8;
    }
  }
LABEL_9:
  if ( !v5 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&qword_1804090D0);
    v6 = CRegistryChangeListener_CreateInstance(
           -2147483646LL,
           L"System\\CurrentControlSet\\Services\\Tcpip\\Parameters",
           2LL,
           SystemSettings::DataModel::CDomainAndPCRenameSingleton::s_RegistryChangeCB,
           &SystemSettings::DataModel::g_DomainPCRenameSingleton,
           &qword_1804090D0);
    v7 = unk_1804088A8;
    if ( v6 >= 0 )
      v7 = 1;
    unk_1804088A8 = v7;
  }
}
