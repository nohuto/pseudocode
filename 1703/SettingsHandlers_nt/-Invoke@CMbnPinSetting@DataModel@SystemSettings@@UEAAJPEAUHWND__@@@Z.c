/*
 * XREFs of ?Invoke@CMbnPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800B2710
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?_CheckError@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800B47FC (-_CheckError@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_SetErrorMessage@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800B61C8 (-_SetErrorMessage@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_ValidateData@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800B6C08 (-_ValidateData@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMbnPinSetting::Invoke(
        SystemSettings::DataModel::CMbnPinSetting *this,
        HWND a2)
{
  int v2; // edi
  int v4; // edx
  int v5; // edx
  int v6; // eax

  v2 = 0;
  if ( *(_DWORD *)(*((_QWORD *)this + 10) + 20LL) == 1 )
  {
    v2 = SystemSettings::DataModel::CMbnPinSetting::_ValidateData((SystemSettings::DataModel::CMbnPinSetting *)((char *)this - 64));
    if ( v2 < 0 )
      goto LABEL_12;
  }
  *((_BYTE *)this + 348) = 1;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180339498);
  v4 = *(_DWORD *)(*((_QWORD *)this + 10) + 20LL);
  if ( v4 )
  {
    v5 = v4 - 1;
    if ( v5 )
    {
      if ( v5 != 1 )
        goto LABEL_10;
      v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 28) + 72LL))(
             *((_QWORD *)this + 28),
             *((_QWORD *)this + 31),
             (char *)this + 232);
    }
    else
    {
      v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, char *))(**((_QWORD **)this + 28) + 88LL))(
             *((_QWORD *)this + 28),
             *((_QWORD *)this + 31),
             *((_QWORD *)this + 34),
             (char *)this + 232);
    }
  }
  else
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 28) + 64LL))(
           *((_QWORD *)this + 28),
           *((_QWORD *)this + 31),
           (char *)this + 232);
  }
  v2 = v6;
LABEL_10:
  if ( v2 < 0 )
  {
    *((_BYTE *)this + 348) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180339498);
    SystemSettings::DataModel::CMbnPinSetting::_CheckError((SystemSettings::DataModel::CMbnPinSetting *)((char *)this - 64));
LABEL_12:
    SystemSettings::DataModel::CMbnPinSetting::_SetErrorMessage((SystemSettings::DataModel::CMbnPinSetting *)((char *)this - 64));
  }
  return (unsigned int)v2;
}
