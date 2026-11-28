/*
 * XREFs of ?_InitializeState@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@AEAAXXZ @ 0x18019B2A8
 * Callers:
 *     ?CanShowCloudDomainJoin@DataModel@SystemSettings@@YA_NXZ @ 0x1801986CC (-CanShowCloudDomainJoin@DataModel@SystemSettings@@YA_NXZ.c)
 *     ?GetValueString@CPCSystemGetDomainName@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x180199F60 (-GetValueString@CPCSystemGetDomainName@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetValueString@CPCSystemGetPCName@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x18019A290 (-GetValueString@CPCSystemGetPCName@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetValueString@CPCSystemGetPendingPCName@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x18019A430 (-GetValueString@CPCSystemGetPendingPCName@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_IsApplicable@CJoinDomain@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18019B6F0 (-get_IsApplicable@CJoinDomain@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CLeaveDomain@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18019B8A0 (-get_IsApplicable@CLeaveDomain@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CPCSystemGetPendingPCName@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18019BA50 (-get_IsApplicable@CPCSystemGetPendingPCName@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CJoinCloudDomain@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18019BBD0 (-get_IsEnabled@CJoinCloudDomain@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CJoinDomain@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18019BD70 (-get_IsEnabled@CJoinDomain@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CLeaveDomain@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18019BF10 (-get_IsEnabled@CLeaveDomain@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CPCSystemRenamePC@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18019C0B0 (-get_IsEnabled@CPCSystemRenamePC@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     WPP_SF_D @ 0x1800315D4 (WPP_SF_D.c)
 *     ?GetFlatDomainName@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@QEAAJPEAGK@Z @ 0x180199A74 (-GetFlatDomainName@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@QEAAJPEAGK@Z.c)
 *     ?ValidateDomainChangePending@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x18019B0AC (-ValidateDomainChangePending@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?ValidatePCRenamePending@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x18019B218 (-ValidatePCRenamePending@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x180206B98 (-CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@.c)
 */

void __fastcall SystemSettings::DataModel::CDomainAndPCRenameSingleton::_InitializeState(
        SystemSettings::DataModel::CDomainAndPCRenameSingleton *this,
        unsigned __int16 *a2)
{
  int ValueW; // eax
  SystemSettings::DataModel::CDomainAndPCRenameSingleton *v3; // rcx
  bool v4; // sf
  SystemSettings::DataModel::CDomainAndPCRenameSingleton *pcbData; // [rsp+50h] [rbp+8h] BYREF

  pcbData = this;
  if ( unk_1803A48B8 )
    return;
  ValueW = SystemSettings::DataModel::CDomainAndPCRenameSingleton::ValidatePCRenamePending(this, a2);
  if ( ValueW >= 0 )
  {
    SystemSettings::DataModel::CDomainAndPCRenameSingleton::ValidateDomainChangePending((SystemSettings::DataModel::CDomainAndPCRenameSingleton *)&SystemSettings::DataModel::g_DomainPCRenameSingleton);
    if ( word_1803A48B9 )
    {
      LODWORD(pcbData) = 520;
      ValueW = RegGetValueW(
                 HKEY_LOCAL_MACHINE,
                 L"System\\CurrentControlSet\\Services\\Tcpip\\Parameters",
                 L"OldDomainName",
                 2u,
                 0LL,
                 word_1803A48BC,
                 (LPDWORD)&pcbData);
      v4 = ValueW < 0;
      if ( !ValueW || (word_1803A48BC[0] = 0, ValueW <= 0) )
      {
LABEL_9:
        if ( !v4 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&qword_1803A50E0);
          ValueW = CRegistryChangeListener_CreateInstance(
                     -2147483646LL,
                     L"System\\CurrentControlSet\\Services\\Tcpip\\Parameters",
                     2LL,
                     SystemSettings::DataModel::CDomainAndPCRenameSingleton::s_RegistryChangeCB,
                     &SystemSettings::DataModel::g_DomainPCRenameSingleton,
                     &qword_1803A50E0);
          if ( ValueW >= 0 )
          {
            unk_1803A48B8 = 1;
            return;
          }
        }
        goto LABEL_12;
      }
      ValueW = (unsigned __int16)ValueW | 0x80070000;
    }
    else
    {
      ValueW = SystemSettings::DataModel::CDomainAndPCRenameSingleton::GetFlatDomainName(v3, word_1803A48BC);
    }
    v4 = ValueW < 0;
    goto LABEL_9;
  }
LABEL_12:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, &WPP_37332144b73a8822605053a14d27ab11_Traceguids, ValueW);
}
