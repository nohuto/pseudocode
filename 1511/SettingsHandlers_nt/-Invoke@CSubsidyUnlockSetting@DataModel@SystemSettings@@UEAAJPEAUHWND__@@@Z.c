/*
 * XREFs of ?Invoke@CSubsidyUnlockSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18007EF50
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180023234 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?_Initialize@CSubsidyUnlockSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180083CAC (-_Initialize@CSubsidyUnlockSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSubsidyUnlockSetting::Invoke(
        SystemSettings::DataModel::CSubsidyUnlockSetting *this,
        HWND a2,
        HSTRING *a3)
{
  int v4; // eax
  _WORD *v5; // rcx
  __int64 v6; // r14

  v4 = 0;
  if ( !*((_BYTE *)this + 194) )
  {
    v4 = SystemSettings::DataModel::CSubsidyUnlockSetting::_Initialize((SystemSettings::DataModel::CSubsidyUnlockSetting *)((char *)this - 96));
    if ( v4 < 0 )
      goto LABEL_8;
  }
  v5 = (_WORD *)*((_QWORD *)this + 101);
  if ( v5 )
  {
    if ( *v5 )
    {
      v6 = *((_QWORD *)this + 99);
      if ( v6 )
        v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(*(_QWORD *)v6 + 80LL))(
               *((_QWORD *)this + 99),
               *((_QWORD *)this + 101),
               (char *)this + 800);
    }
  }
  if ( v4 < 0 )
  {
LABEL_8:
    SystemSettings::DataModel::GetResourceStringById(
      (SystemSettings::DataModel *)L"SystemSettings_Connections_MobileBroadband_SimPin_SubsidyUnlockError",
      (HSTRING *)this + 104,
      a3);
    *((_BYTE *)this + 840) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802FC970);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802FCAB8);
  }
  return 0LL;
}
