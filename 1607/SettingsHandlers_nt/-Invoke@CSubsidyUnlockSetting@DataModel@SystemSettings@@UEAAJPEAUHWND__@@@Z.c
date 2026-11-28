/*
 * XREFs of ?Invoke@CSubsidyUnlockSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18009FD60
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180058550 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?_Initialize@CSubsidyUnlockSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A48A0 (-_Initialize@CSubsidyUnlockSetting@DataModel@SystemSettings@@AEAAJXZ.c)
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
      (const WCHAR *)L"SystemSettings_Connections_MobileBroadband_SimPin_SubsidyUnlockError",
      (HSTRING *)this + 106,
      a3);
    *((_BYTE *)this + 856) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_18038F0C0);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_18038F208);
  }
  return 0LL;
}
