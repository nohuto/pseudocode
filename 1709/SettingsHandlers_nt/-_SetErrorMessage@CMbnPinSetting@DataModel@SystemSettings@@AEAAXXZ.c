/*
 * XREFs of ?_SetErrorMessage@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800A2098
 * Callers:
 *     ?HandleNotification@CMbnPinSetting@DataModel@SystemSettings@@UEAAXUMbnSimPinEventData@23@@Z @ 0x18009DEC0 (-HandleNotification@CMbnPinSetting@DataModel@SystemSettings@@UEAAXUMbnSimPinEventData@23@@Z.c)
 *     ?Invoke@CMbnPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18009E6C0 (-Invoke@CMbnPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180071248 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180071274 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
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

  if ( *((_DWORD *)this + 106) == 1 )
  {
    *((_BYTE *)this + 316) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CMbnPinSetting *)((char *)this + 64),
      (const WCHAR *)&stru_180309E88);
    v5 = &stru_180309EA8;
    v6 = (SystemSettings::DataModel::CMbnPinSetting *)((char *)this + 64);
  }
  else
  {
    if ( *((_DWORD *)this + 106) == 2 )
    {
      v2 = (SystemSettings::DataModel::CMbnPinSetting *)((char *)this + 64);
      *((_BYTE *)this + 317) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CMbnPinSetting *)((char *)this + 64),
        (const WCHAR *)&stru_180309E20);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)&stru_180309E58);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)this + 41);
      memset(*(void **)v7, 0, *(_QWORD *)(v7 + 8));
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v7);
      v5 = &stru_180309DF0;
    }
    else
    {
      if ( *((_DWORD *)this + 106) != 3 )
        return;
      *((_BYTE *)this + 318) = 1;
      v2 = (SystemSettings::DataModel::CMbnPinSetting *)((char *)this + 64);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CMbnPinSetting *)((char *)this + 64),
        (const WCHAR *)&stru_180309EE8);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)&stru_180309F20);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)this + 44);
      memset(*(void **)v3, 0, *(_QWORD *)(v3 + 8));
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v3);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)this + 47);
      memset(*(void **)v4, 0, *(_QWORD *)(v4 + 8));
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v4);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)&stru_180309DB8);
      v5 = &stru_180309E08;
    }
    v6 = v2;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, (const WCHAR *)v5);
}
