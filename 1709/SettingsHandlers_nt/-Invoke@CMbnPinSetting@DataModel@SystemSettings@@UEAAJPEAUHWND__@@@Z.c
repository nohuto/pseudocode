/*
 * XREFs of ?Invoke@CMbnPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18009E6C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_CheckError@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800A06F8 (-_CheckError@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_SetErrorMessage@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800A2098 (-_SetErrorMessage@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_ValidateData@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A2AD8 (-_ValidateData@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ.c)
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
  if ( *(_DWORD *)(*((_QWORD *)this + 12) + 20LL) == 1 )
  {
    v2 = SystemSettings::DataModel::CMbnPinSetting::_ValidateData((SystemSettings::DataModel::CMbnPinSetting *)((char *)this - 64));
    if ( v2 < 0 )
      goto LABEL_12;
  }
  *((_BYTE *)this + 364) = 1;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1803040F0);
  v4 = *(_DWORD *)(*((_QWORD *)this + 12) + 20LL);
  if ( v4 )
  {
    v5 = v4 - 1;
    if ( v5 )
    {
      if ( v5 != 1 )
        goto LABEL_10;
      v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 30) + 72LL))(
             *((_QWORD *)this + 30),
             *((_QWORD *)this + 33),
             (char *)this + 248);
    }
    else
    {
      v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, char *))(**((_QWORD **)this + 30) + 88LL))(
             *((_QWORD *)this + 30),
             *((_QWORD *)this + 33),
             *((_QWORD *)this + 36),
             (char *)this + 248);
    }
  }
  else
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 30) + 64LL))(
           *((_QWORD *)this + 30),
           *((_QWORD *)this + 33),
           (char *)this + 248);
  }
  v2 = v6;
LABEL_10:
  if ( v2 < 0 )
  {
    *((_BYTE *)this + 364) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1803040F0);
    SystemSettings::DataModel::CMbnPinSetting::_CheckError((SystemSettings::DataModel::CMbnPinSetting *)((char *)this - 64));
LABEL_12:
    SystemSettings::DataModel::CMbnPinSetting::_SetErrorMessage((SystemSettings::DataModel::CMbnPinSetting *)((char *)this - 64));
  }
  return (unsigned int)v2;
}
