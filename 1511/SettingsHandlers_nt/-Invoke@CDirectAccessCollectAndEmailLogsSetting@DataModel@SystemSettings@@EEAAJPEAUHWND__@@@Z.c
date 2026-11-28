/*
 * XREFs of ?Invoke@CDirectAccessCollectAndEmailLogsSetting@DataModel@SystemSettings@@EEAAJPEAUHWND__@@@Z @ 0x180069A90
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDirectAccessCollectAndEmailLogsSetting::Invoke(
        SystemSettings::DataModel::CDirectAccessCollectAndEmailLogsSetting *this,
        HWND a2)
{
  *((_BYTE *)this + 256) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_18028EEF8);
  (*(void (__fastcall **)(SystemSettings::DataModel::CDirectAccessCollectAndEmailLogsSetting *, SystemSettings::DataModel::CDirectAccessCollectAndEmailLogsSetting *))(*(_QWORD *)this + 192LL))(
    this,
    this);
  return 0LL;
}
