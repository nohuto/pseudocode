/*
 * XREFs of ?RePopulateSettingValues@CEthernetAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x180099954
 * Callers:
 *     ?HandleNotification@CEthernetAdapterProperties@DataModel@SystemSettings@@UEAAXUListenerCallbackEventData@23@@Z @ 0x180099910 (-HandleNotification@CEthernetAdapterProperties@DataModel@SystemSettings@@UEAAXUListenerCallbackE.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x180057580 (-Clear@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?_ClearConnectionProperties@CEthernetAdapterProperties@DataModel@SystemSettings@@AEAAXXZ @ 0x1800999CC (-_ClearConnectionProperties@CEthernetAdapterProperties@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_GetAdapterSettings@CEthernetAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x180099A28 (-_GetAdapterSettings@CEthernetAdapterProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800A603C (-GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUW.c)
 */

__int64 __fastcall SystemSettings::DataModel::CEthernetAdapterProperties::RePopulateSettingValues(
        SystemSettings::DataModel::CEthernetAdapterProperties *this)
{
  int WcmProperties; // edi

  SystemSettings::DataModel::CEthernetAdapterProperties::_ClearConnectionProperties(this);
  WcmProperties = SystemSettings::DataModel::CConnectionWcmListener::GetWcmProperties(
                    *((_QWORD *)this + 33),
                    1LL,
                    (char *)this + 272);
  if ( WcmProperties < 0
    || (WcmProperties = SystemSettings::DataModel::CEthernetAdapterProperties::_GetAdapterSettings(this),
        WcmProperties < 0) )
  {
    Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear(*((_DWORD **)this + 31));
    *((_BYTE *)this + 864) = 0;
  }
  else
  {
    *((_BYTE *)this + 864) = 1;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CEthernetAdapterProperties *)((char *)this + 32),
    (const WCHAR *)L"IsApplicable");
  return (unsigned int)WcmProperties;
}
