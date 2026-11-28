/*
 * XREFs of ?Invoke@CNetworkSelectionSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800B2860
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNetworkSelectionSetting::Invoke(
        SystemSettings::DataModel::CNetworkSelectionSetting *this,
        HWND a2)
{
  __int64 v3; // rdx
  int v4; // edi
  _QWORD *v5; // rcx

  v4 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 107) + 96LL))(
         *((_QWORD *)this + 107),
         (char *)this + 892);
  if ( v4 >= 0 )
  {
    v5 = *(_QWORD **)this;
    LOBYTE(v3) = 1;
    *((_WORD *)this + 449) = 0;
    ((void (__fastcall *)(SystemSettings::DataModel::CNetworkSelectionSetting *, __int64))v5[21])(this, v3);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180341228);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802F59A0);
    if ( *((_BYTE *)this + 900) )
    {
      *((_BYTE *)this + 900) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1803411D8);
    }
    if ( *((_BYTE *)this + 901) )
    {
      *((_BYTE *)this + 901) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180341130);
    }
  }
  return (unsigned int)v4;
}
