/*
 * XREFs of ?_SetErrorMessage@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x180085730
 * Callers:
 *     ?HandleNotification@CMbnPinSetting@DataModel@SystemSettings@@UEAAXUMbnSimPinEventData@23@@Z @ 0x18007DE10 (-HandleNotification@CMbnPinSetting@DataModel@SystemSettings@@UEAAXUMbnSimPinEventData@23@@Z.c)
 *     ?Invoke@CMbnPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18007E8E0 (-Invoke@CMbnPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?SecureFree@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAXXZ @ 0x18007F68C (-SecureFree@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CMbnPinSetting::_SetErrorMessage(
        SystemSettings::DataModel::CMbnPinSetting *this)
{
  RTL_SRWLOCK *v2; // rbx
  const HSTRING__ *v3; // rdx
  RTL_SRWLOCK *v4; // rcx

  if ( *((_DWORD *)this + 98) == 1 )
  {
    *((_BYTE *)this + 284) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this + 8, (const WCHAR *)&stru_1802FCB80);
    v3 = &stru_1802FCBF8;
    v4 = (RTL_SRWLOCK *)((char *)this + 64);
  }
  else
  {
    if ( *((_DWORD *)this + 98) == 2 )
    {
      v2 = (RTL_SRWLOCK *)((char *)this + 64);
      *((_BYTE *)this + 285) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this + 8, (const WCHAR *)&stru_1802FCBC0);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)&stru_1802FCC50);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::SecureFree((_QWORD *)this + 37);
      v3 = &stru_1802FCB30;
    }
    else
    {
      if ( *((_DWORD *)this + 98) != 3 )
        return;
      *((_BYTE *)this + 286) = 1;
      v2 = (RTL_SRWLOCK *)((char *)this + 64);
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this + 8, (const WCHAR *)&stru_1802FCC18);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)&stru_1802FCCA0);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::SecureFree((_QWORD *)this + 40);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::SecureFree((_QWORD *)this + 43);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)&stru_1802FCB68);
      v3 = &stru_1802FCB18;
    }
    v4 = v2;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)v3);
}
