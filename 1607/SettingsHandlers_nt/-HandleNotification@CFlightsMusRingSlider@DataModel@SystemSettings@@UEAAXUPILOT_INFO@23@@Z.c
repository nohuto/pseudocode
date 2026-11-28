/*
 * XREFs of ?HandleNotification@CFlightsMusRingSlider@DataModel@SystemSettings@@UEAAXUPILOT_INFO@23@@Z @ 0x1801E5720
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?GetInstance@CPilotStateManagerSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1801DAF80 (-GetInstance@CPilotStateManagerSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?GetRingInfo@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAXPEAV?$CCoSimpleArray@V?$ComPtr@UIFlightingRing@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIFlightingRing@@@WRL@Microsoft@@@@@@@Z @ 0x1801E14FC (-GetRingInfo@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAXPEAV-$CCoSimpleArray@V-$.c)
 *     ?_PopulateRings@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJXZ @ 0x1801E6210 (-_PopulateRings@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJXZ.c)
 */

void __fastcall SystemSettings::DataModel::CFlightsMusRingSlider::HandleNotification(__int64 a1, __int64 a2)
{
  struct SystemSettings::DataModel::CPilotStateManagerSingleton *Instance; // rax

  *(_OWORD *)(a1 + 120) = *(_OWORD *)a2;
  *(_DWORD *)(a1 + 136) = *(_DWORD *)(a2 + 16);
  Instance = SystemSettings::DataModel::CPilotStateManagerSingleton::GetInstance((_RTL_CRITICAL_SECTION *)a1);
  SystemSettings::DataModel::CPilotStateManagerSingleton::GetRingInfo((__int64)Instance, (_QWORD *)(a1 + 712));
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 256), (const WCHAR *)&stru_1803B67E0);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 256), (const WCHAR *)&stru_1803B67B8);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 256), (const WCHAR *)&stru_1803B5480);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 256), (const WCHAR *)&stru_1803B5450);
  if ( *(_DWORD *)(a1 + 744) == 3 )
  {
    *(_DWORD *)(a1 + 744) = 0;
    if ( *(_BYTE *)(a1 + 136) )
      SystemSettings::DataModel::CFlightsMusRingSlider::_PopulateRings((SystemSettings::DataModel::CFlightsMusRingSlider *)(a1 - 256));
  }
}
