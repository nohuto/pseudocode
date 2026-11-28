/*
 * XREFs of ?HandleNotification@CConnectionNetworkProfileItemSetting@DataModel@SystemSettings@@UEAAXW4WiFiSenseNotificationType@23@@Z @ 0x180093720
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?GetFriendSharingState@WiFiSenseSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x180090690 (-GetFriendSharingState@WiFiSenseSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 *     ?GetInstance@WiFiSenseSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1800909E8 (-GetInstance@WiFiSenseSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?IsFriendSharingAllowed@WiFiSenseSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x180094CE4 (-IsFriendSharingAllowed@WiFiSenseSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 *     ?SetSharingMode@CConnectionNetworkProfileItemSetting@DataModel@SystemSettings@@QEAAX_N@Z @ 0x180096D48 (-SetSharingMode@CConnectionNetworkProfileItemSetting@DataModel@SystemSettings@@QEAAX_N@Z.c)
 *     ??1BSTRRef@@QEAA@XZ @ 0x18017FBD8 (--1BSTRRef@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CConnectionNetworkProfileItemSetting::HandleNotification(__int64 a1, int a2)
{
  __int64 v4; // r15
  SystemSettings::DataModel::WiFiSenseSingleton *Instance; // rax
  SystemSettings::DataModel::WiFiSenseSingleton *v6; // rax
  BSTR v7; // [rsp+70h] [rbp+18h] BYREF

  if ( (unsigned int)(a2 - 1) <= 1 )
  {
    *(_DWORD *)(a1 + 80) = 0;
    v4 = *((_QWORD *)SystemSettings::DataModel::WiFiSenseSingleton::GetInstance() + 21);
    if ( v4 )
    {
      Instance = SystemSettings::DataModel::WiFiSenseSingleton::GetInstance();
      if ( SystemSettings::DataModel::WiFiSenseSingleton::IsFriendSharingAllowed(Instance) )
      {
        v6 = SystemSettings::DataModel::WiFiSenseSingleton::GetInstance();
        if ( SystemSettings::DataModel::WiFiSenseSingleton::GetFriendSharingState(v6) )
        {
          v7 = SysAllocString(*(const OLECHAR **)(a1 + 40));
          (*(void (__fastcall **)(__int64, __int64, BSTR, __int64, __int64))(*(_QWORD *)v4 + 328LL))(
            v4,
            a1 + 64,
            v7,
            a1 + 80,
            -2LL);
          BSTRRef::~BSTRRef((BSTRRef *)&v7);
        }
      }
    }
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 192), (const WCHAR *)&stru_1802F9350);
    if ( a2 == 1 )
      SystemSettings::DataModel::CConnectionNetworkProfileItemSetting::SetSharingMode(
        (SystemSettings::DataModel::CConnectionNetworkProfileItemSetting *)(a1 - 192),
        0);
  }
}
