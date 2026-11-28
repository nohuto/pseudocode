/*
 * XREFs of ?_SetErrorMessage@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800B61C8
 * Callers:
 *     ?HandleNotification@CMbnPinSetting@DataModel@SystemSettings@@UEAAXUMbnSimPinEventData@23@@Z @ 0x1800B1F10 (-HandleNotification@CMbnPinSetting@DataModel@SystemSettings@@UEAAXUMbnSimPinEventData@23@@Z.c)
 *     ?Invoke@CMbnPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800B2710 (-Invoke@CMbnPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007444C (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CMbnPinSetting::_SetErrorMessage(
        SystemSettings::DataModel::CMbnPinSetting *this)
{
  SystemSettings::DataModel::CSettingBase *v2; // rbx
  __int64 v3; // r9
  __int64 v4; // r9
  const HSTRING__ *v5; // rdx
  SystemSettings::DataModel::CSettingBase *v6; // rcx
  __int64 v7; // r9

  if ( *((_DWORD *)this + 102) == 1 )
  {
    *((_BYTE *)this + 300) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CMbnPinSetting *)((char *)this + 64),
      (const WCHAR *)&stru_180340628);
    v5 = &stru_180340648;
    v6 = (SystemSettings::DataModel::CMbnPinSetting *)((char *)this + 64);
  }
  else
  {
    if ( *((_DWORD *)this + 102) == 2 )
    {
      v2 = (SystemSettings::DataModel::CMbnPinSetting *)((char *)this + 64);
      *((_BYTE *)this + 301) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CMbnPinSetting *)((char *)this + 64),
        (const WCHAR *)&stru_180340708);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)&stru_180340740);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)this + 39);
      memset(*(void **)v7, 0, *(_QWORD *)(v7 + 8));
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v7);
      v5 = &stru_1803405C8;
    }
    else
    {
      if ( *((_DWORD *)this + 102) != 3 )
        return;
      *((_BYTE *)this + 302) = 1;
      v2 = (SystemSettings::DataModel::CMbnPinSetting *)((char *)this + 64);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CMbnPinSetting *)((char *)this + 64),
        (const WCHAR *)&stru_1803406A0);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)&stru_1803406D8);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)this + 42);
      memset(*(void **)v3, 0, *(_QWORD *)(v3 + 8));
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v3);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)this + 45);
      memset(*(void **)v4, 0, *(_QWORD *)(v4 + 8));
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v4);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)&stru_180340668);
      v5 = &stru_1803405E0;
    }
    v6 = v2;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, (const WCHAR *)v5);
}
