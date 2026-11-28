/*
 * XREFs of ?_InitializeState@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@AEAAXXZ @ 0x1801CB55C
 * Callers:
 *     ?CanShowCloudDomainJoin@DataModel@SystemSettings@@YA_NXZ @ 0x1801C9448 (-CanShowCloudDomainJoin@DataModel@SystemSettings@@YA_NXZ.c)
 *     ?GetValueString@CPCSystemGetDomainName@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1801CA440 (-GetValueString@CPCSystemGetDomainName@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetValueString@CPCSystemGetPCName@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1801CA770 (-GetValueString@CPCSystemGetPCName@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetValueString@CPCSystemGetPendingPCName@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1801CA910 (-GetValueString@CPCSystemGetPendingPCName@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_IsApplicable@CJoinDomain@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801CBA50 (-get_IsApplicable@CJoinDomain@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CLeaveDomain@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801CBC00 (-get_IsApplicable@CLeaveDomain@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CPCSystemGetPendingPCName@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801CBDB0 (-get_IsApplicable@CPCSystemGetPendingPCName@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CJoinCloudDomain@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801CBF30 (-get_IsEnabled@CJoinCloudDomain@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CJoinDomain@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801CC0D0 (-get_IsEnabled@CJoinDomain@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CLeaveDomain@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801CC270 (-get_IsEnabled@CLeaveDomain@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CPCSystemRenamePC@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801CC410 (-get_IsEnabled@CPCSystemRenamePC@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     WPP_SF_D @ 0x1800AD1FC (WPP_SF_D.c)
 *     ?GetFlatDomainName@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@QEAAJPEAGK@Z @ 0x1801CA3CC (-GetFlatDomainName@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@QEAAJPEAGK@Z.c)
 *     ?ValidateDomainChangePending@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1801CB360 (-ValidateDomainChangePending@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?ValidatePCRenamePending@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1801CB4CC (-ValidatePCRenamePending@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x18027C3F0 (-CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@.c)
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
  if ( unk_180450738 )
    return;
  ValueW = SystemSettings::DataModel::CDomainAndPCRenameSingleton::ValidatePCRenamePending(this, a2);
  if ( ValueW >= 0 )
  {
    SystemSettings::DataModel::CDomainAndPCRenameSingleton::ValidateDomainChangePending((SystemSettings::DataModel::CDomainAndPCRenameSingleton *)&SystemSettings::DataModel::g_DomainPCRenameSingleton);
    if ( word_180450739 )
    {
      LODWORD(pcbData) = 520;
      ValueW = RegGetValueW(
                 HKEY_LOCAL_MACHINE,
                 L"System\\CurrentControlSet\\Services\\Tcpip\\Parameters",
                 L"OldDomainName",
                 2u,
                 0LL,
                 word_18045073C,
                 (LPDWORD)&pcbData);
      v4 = ValueW < 0;
      if ( !ValueW || (word_18045073C[0] = 0, ValueW <= 0) )
      {
LABEL_9:
        if ( !v4 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&qword_180450F60);
          ValueW = CRegistryChangeListener_CreateInstance(
                     -2147483646LL,
                     L"System\\CurrentControlSet\\Services\\Tcpip\\Parameters",
                     2LL,
                     SystemSettings::DataModel::CDomainAndPCRenameSingleton::s_RegistryChangeCB,
                     &SystemSettings::DataModel::g_DomainPCRenameSingleton,
                     &qword_180450F60);
          if ( ValueW >= 0 )
          {
            unk_180450738 = 1;
            return;
          }
        }
        goto LABEL_12;
      }
      ValueW = (unsigned __int16)ValueW | 0x80070000;
    }
    else
    {
      ValueW = SystemSettings::DataModel::CDomainAndPCRenameSingleton::GetFlatDomainName(v3, word_18045073C);
    }
    v4 = ValueW < 0;
    goto LABEL_9;
  }
LABEL_12:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, &WPP_ebc8326098dd3a7e8a4b46049cc3f42e_Traceguids, ValueW);
}
