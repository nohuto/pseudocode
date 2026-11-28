/*
 * XREFs of ?Invoke@CSubsidyUnlockSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800B2920
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18007290C (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?_Initialize@CSubsidyUnlockSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800B5520 (-_Initialize@CSubsidyUnlockSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSubsidyUnlockSetting::Invoke(
        SystemSettings::DataModel::CSubsidyUnlockSetting *this,
        HWND a2,
        HSTRING *a3)
{
  int v4; // eax
  _WORD *v5; // rcx
  __int64 v6; // rcx

  v4 = 0;
  if ( !*((_BYTE *)this + 210) )
  {
    v4 = SystemSettings::DataModel::CSubsidyUnlockSetting::_Initialize((SystemSettings::DataModel::CSubsidyUnlockSetting *)((char *)this - 96));
    if ( v4 < 0 )
      goto LABEL_8;
  }
  v5 = (_WORD *)*((_QWORD *)this + 103);
  if ( v5 )
  {
    if ( *v5 )
    {
      v6 = *((_QWORD *)this + 101);
      if ( v6 )
        v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v6 + 80LL))(
               v6,
               *((_QWORD *)this + 103),
               (char *)this + 816);
    }
  }
  if ( v4 < 0 )
  {
LABEL_8:
    SystemSettings::DataModel::GetResourceStringById(
      (SystemSettings::DataModel *)L"SystemSettings_Connections_MobileBroadband_SimPin_SubsidyUnlockError",
      (HSTRING *)this + 106,
      a3);
    *((_BYTE *)this + 856) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1803403C0);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180340518);
  }
  return 0LL;
}
