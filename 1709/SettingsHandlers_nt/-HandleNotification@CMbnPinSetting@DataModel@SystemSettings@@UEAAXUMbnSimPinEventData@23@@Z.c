/*
 * XREFs of ?HandleNotification@CMbnPinSetting@DataModel@SystemSettings@@UEAAXUMbnSimPinEventData@23@@Z @ 0x18009DEC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_CheckOperatorError@CMbnPinSetting@DataModel@SystemSettings@@AEAAXJK@Z @ 0x1800A0898 (-_CheckOperatorError@CMbnPinSetting@DataModel@SystemSettings@@AEAAXJK@Z.c)
 *     ?_ClearAllSecureMemory@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800A0930 (-_ClearAllSecureMemory@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_ClearErrorMessage@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800A09B0 (-_ClearErrorMessage@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_Initialize@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A12A4 (-_Initialize@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_SetErrorMessage@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800A2098 (-_SetErrorMessage@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CMbnPinSetting::HandleNotification(__int64 a1, __int64 a2)
{
  SystemSettings::DataModel::CMbnPinSetting *v4; // rcx
  int v5; // edx

  if ( !*(_DWORD *)(a2 + 52) )
  {
    if ( *(_DWORD *)a2 == 3 )
    {
      if ( *(_DWORD *)(a2 + 48) == *(_DWORD *)(a1 + 280) && *(_DWORD *)(*(_QWORD *)(a1 + 128) + 20LL) == 2 )
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a2 + 40) + 72LL))(
          *(_QWORD *)(a2 + 40),
          *(_QWORD *)(a1 + 296));
      return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a2 + 40));
    }
    if ( *(_DWORD *)(a2 + 48) == *(_DWORD *)(a1 + 280) )
    {
      if ( *(_DWORD *)(a1 + 392) )
        SystemSettings::DataModel::CMbnPinSetting::_ClearErrorMessage((SystemSettings::DataModel::CMbnPinSetting *)(a1 - 32));
      *(_BYTE *)(a1 + 397) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 + 32),
        (const WCHAR *)&stru_180309D70);
      *(_BYTE *)(a1 + 396) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 + 32),
        (const WCHAR *)&stru_1803040F0);
      SystemSettings::DataModel::CMbnPinSetting::_ClearAllSecureMemory((SystemSettings::DataModel::CMbnPinSetting *)(a1 - 32));
      *(_BYTE *)(a1 + 287) = 0;
    }
    v4 = (SystemSettings::DataModel::CMbnPinSetting *)(a1 - 32);
LABEL_24:
    SystemSettings::DataModel::CMbnPinSetting::_Initialize(v4);
    return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a2 + 40));
  }
  if ( *(_DWORD *)(a2 + 48) != *(_DWORD *)(a1 + 280) )
  {
    if ( *(_DWORD *)(a2 + 32) && *(_DWORD *)(a2 + 24) != 2 )
      return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a2 + 40));
    v4 = (SystemSettings::DataModel::CMbnPinSetting *)(a1 - 32);
    goto LABEL_24;
  }
  if ( *(_DWORD *)(a2 + 52) == -2141945328 && *(_DWORD *)a2 == 1 )
    *(_DWORD *)(a2 + 52) = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a2 + 40) + 80LL))(
                             *(_QWORD *)(a2 + 40),
                             *(_QWORD *)(a1 + 296),
                             a1 + 280);
  v5 = *(_DWORD *)(a2 + 52);
  if ( v5 < 0 )
  {
    SystemSettings::DataModel::CMbnPinSetting::_CheckOperatorError(
      (SystemSettings::DataModel::CMbnPinSetting *)(a1 - 32),
      v5,
      *(_DWORD *)(a2 + 32));
    SystemSettings::DataModel::CMbnPinSetting::_SetErrorMessage((SystemSettings::DataModel::CMbnPinSetting *)(a1 - 32));
    if ( !*(_DWORD *)(a2 + 32) || *(_DWORD *)(a2 + 24) == 2 )
    {
      *(_BYTE *)(a1 + 397) = 1;
      SystemSettings::DataModel::CMbnPinSetting::_ClearAllSecureMemory((SystemSettings::DataModel::CMbnPinSetting *)(a1 - 32));
      SystemSettings::DataModel::CMbnPinSetting::_Initialize((SystemSettings::DataModel::CMbnPinSetting *)(a1 - 32));
    }
    else
    {
      *(_BYTE *)(a1 + 397) = 0;
    }
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 + 32),
      (const WCHAR *)&stru_180309D70);
    *(_BYTE *)(a1 + 396) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 + 32),
      (const WCHAR *)&stru_1803040F0);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a2 + 40));
}
