/*
 * XREFs of ?HandleNotification@CPinSetting@DataModel@SystemSettings@@UEAAXW4UserManagerUpdate@23@@Z @ 0x1802086D0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?UpdateFocus@CCancelRemovePin@DataModel@SystemSettings@@QEAAXE@Z @ 0x180217F44 (-UpdateFocus@CCancelRemovePin@DataModel@SystemSettings@@QEAAXE@Z.c)
 *     ?set_IsApplicable@CConfirmRemovePin@DataModel@SystemSettings@@QEAAJE@Z @ 0x18021DC6C (-set_IsApplicable@CConfirmRemovePin@DataModel@SystemSettings@@QEAAJE@Z.c)
 */

void __fastcall SystemSettings::DataModel::CPinSetting::HandleNotification(__int64 a1, int a2)
{
  const HSTRING__ *v3; // rdx
  RTL_SRWLOCK *v4; // rcx
  __int64 v5; // rax
  int v6; // edx
  int v7; // edx
  unsigned __int8 v8; // dl
  RTL_SRWLOCK *v9; // rbx

  if ( a2 == 5 )
  {
    *(_BYTE *)(a1 + 133) = 1;
    v3 = &stru_1803BA130;
    v4 = (RTL_SRWLOCK *)(a1 - 208);
LABEL_10:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)v3);
    return;
  }
  v5 = *(_QWORD *)(a1 + 152);
  if ( v5 && *(_BYTE *)(v5 + 208) )
  {
    v6 = a2 - 9;
    if ( v6 )
    {
      v7 = v6 - 1;
      if ( !v7 )
      {
        *(_BYTE *)(a1 + 133) = 1;
        SystemSettings::DataModel::CConfirmRemovePin::set_IsApplicable(
          *(SystemSettings::DataModel::CConfirmRemovePin **)(a1 + 160),
          0);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (RTL_SRWLOCK *)(a1 - 208),
          (const WCHAR *)&stru_1803BABE0);
        v3 = &stru_1803BABB0;
        v4 = (RTL_SRWLOCK *)(a1 - 208);
        goto LABEL_10;
      }
      if ( v7 != 1 )
        return;
      *(_WORD *)(a1 + 135) = 1;
      *(_BYTE *)(a1 + 133) = 0;
      SystemSettings::DataModel::CConfirmRemovePin::set_IsApplicable(
        *(SystemSettings::DataModel::CConfirmRemovePin **)(a1 + 160),
        1u);
      *(_BYTE *)(*(_QWORD *)(a1 + 152) + 208LL) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 208), (const WCHAR *)&stru_1803BABB0);
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 208), (const WCHAR *)&stru_1803BAC40);
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 208), (const WCHAR *)&stru_1803BABE0);
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 208), (const WCHAR *)&stru_1803BAC10);
      v8 = 0;
    }
    else
    {
      v9 = (RTL_SRWLOCK *)(a1 - 208);
      *(_WORD *)(a1 + 135) = 256;
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 208), (const WCHAR *)&stru_1803BAC40);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v9, (const WCHAR *)&stru_1803BAC10);
      v8 = 1;
    }
    SystemSettings::DataModel::CCancelRemovePin::UpdateFocus(
      *(SystemSettings::DataModel::CCancelRemovePin **)(a1 + 168),
      v8);
  }
}
