/*
 * XREFs of ?_Initialize@CPublicNetworkFinder@DataModel@SystemSettings@@AEAAXXZ @ 0x1800AE8D8
 * Callers:
 *     ?GetValue@CPublicNetworkFinder@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800AE3C0 (-GetValue@CPublicNetworkFinder@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable.c)
 *     ?HandleNotification@CPublicNetworkFinder@DataModel@SystemSettings@@EEAAXK@Z @ 0x1800AE4C0 (-HandleNotification@CPublicNetworkFinder@DataModel@SystemSettings@@EEAAXK@Z.c)
 *     ?HandleNotification@CPublicNetworkFinder@DataModel@SystemSettings@@EEAAXUListenerCallbackEventData@23@@Z @ 0x1800AE4D0 (-HandleNotification@CPublicNetworkFinder@DataModel@SystemSettings@@EEAAXUListenerCallbackEventDa.c)
 *     ?get_Description@CPublicNetworkFinder@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800AEA50 (-get_Description@CPublicNetworkFinder@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_IsApplicable@CPublicNetworkFinder@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800AEBA0 (-get_IsApplicable@CPublicNetworkFinder@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Register@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18001304C (-Register@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 *     ?Register@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800AD36C (-Register@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemS.c)
 *     ?_IsNetworkPublic@CPublicNetworkFinder@DataModel@SystemSettings@@AEBA_NW4_WCM_MEDIA_TYPE@@@Z @ 0x1800AE984 (-_IsNetworkPublic@CPublicNetworkFinder@DataModel@SystemSettings@@AEBA_NW4_WCM_MEDIA_TYPE@@@Z.c)
 */

void __fastcall SystemSettings::DataModel::CPublicNetworkFinder::_Initialize(
        SystemSettings::DataModel::CPublicNetworkFinder *this)
{
  bool v2; // zf
  SystemSettings::DataModel::CSettingBase *v3; // rbx

  if ( !*((_BYTE *)this + 264) )
  {
    v2 = *((_BYTE *)this + 280) == 0;
    *((_BYTE *)this + 264) = 1;
    if ( v2 )
    {
      *((_BYTE *)this + 280) = 1;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::Register(
        *((char **)this + 34),
        (__int64)this);
      SystemSettings::DataModel::CSingletonHelper<unsigned long>::Register(
        (char *)&SystemSettings::DataModel::CNetworkSharingNotifier::s_networkSharingNotifier,
        (__int64)this + 32);
    }
    *((_BYTE *)this + 281) = SystemSettings::DataModel::CPublicNetworkFinder::_IsNetworkPublic(this, 2LL);
    *((_BYTE *)this + 282) = SystemSettings::DataModel::CPublicNetworkFinder::_IsNetworkPublic(this, 1LL);
    v3 = (SystemSettings::DataModel::CPublicNetworkFinder *)((char *)this + 64);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_18033FC00);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)L"IsApplicable");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_1802F6DD8);
  }
}
