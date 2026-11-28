/*
 * XREFs of ?UpdateName@CConnectionVPNItemSetting@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800681DC
 * Callers:
 *     ?HandleNotification@CConnectionVPNCollectionSetting@DataModel@SystemSettings@@UEAAXAEAUVPNSettingNotificationItem@@@Z @ 0x180067260 (-HandleNotification@CConnectionVPNCollectionSetting@DataModel@SystemSettings@@UEAAXAEAUVPNSettin.c)
 *     ?_RefreshList@CConnectionVPNCollectionSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x180068FDC (-_RefreshList@CConnectionVPNCollectionSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18002EF64 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1800662FC (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPE.c)
 */

void __fastcall SystemSettings::DataModel::CConnectionVPNItemSetting::UpdateName(
        SystemSettings::DataModel::CConnectionVPNItemSetting *this,
        size_t *a2)
{
  char *v2; // rsi
  __int64 v5; // rax
  __int64 v6; // rsi

  v2 = (char *)this + 248;
  if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
         (const WCHAR **)this + 31,
         (const WCHAR *)a2,
         -1) != 2 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
      (__int64)v2,
      a2,
      0xFFFFFFFFFFFFFFFFuLL);
    v5 = *((_QWORD *)this + 37);
    if ( v5 )
    {
      v6 = v5 + 216;
      if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
             (const WCHAR **)(v5 + 216),
             (const WCHAR *)a2,
             -1) != 2 )
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          v6,
          a2,
          0xFFFFFFFFFFFFFFFFuLL);
    }
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802F94A0);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_180290068);
  }
}
