/*
 * XREFs of ?Invoke@CNetworkSelectionSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18009E810
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNetworkSelectionSetting::Invoke(
        SystemSettings::DataModel::CNetworkSelectionSetting *this,
        HWND a2)
{
  __int64 v3; // rdx
  int v4; // edi
  _QWORD *v5; // rcx

  v4 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 109) + 96LL))(
         *((_QWORD *)this + 109),
         (char *)this + 908);
  if ( v4 >= 0 )
  {
    v5 = *(_QWORD **)this;
    LOBYTE(v3) = 1;
    *((_WORD *)this + 457) = 0;
    ((void (__fastcall *)(SystemSettings::DataModel::CNetworkSelectionSetting *, __int64))v5[21])(this, v3);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18030AAD8);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802AB650);
    if ( *((_BYTE *)this + 916) )
    {
      *((_BYTE *)this + 916) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18030A868);
    }
    if ( *((_BYTE *)this + 917) )
    {
      *((_BYTE *)this + 917) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18030AA30);
    }
  }
  return (unsigned int)v4;
}
