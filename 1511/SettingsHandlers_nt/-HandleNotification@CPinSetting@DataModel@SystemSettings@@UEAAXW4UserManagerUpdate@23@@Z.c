/*
 * XREFs of ?HandleNotification@CPinSetting@DataModel@SystemSettings@@UEAAXW4UserManagerUpdate@23@@Z @ 0x1801DC7B0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?set_IsApplicable@CConfirmRemovePin@DataModel@SystemSettings@@QEAAJE@Z @ 0x1801F0768 (-set_IsApplicable@CConfirmRemovePin@DataModel@SystemSettings@@QEAAJE@Z.c)
 */

void __fastcall SystemSettings::DataModel::CPinSetting::HandleNotification(__int64 a1, int a2)
{
  __int64 v2; // rax
  int v4; // edx
  int v5; // edx
  __int64 v6; // rax
  RTL_SRWLOCK *v7; // rbx
  RTL_SRWLOCK *v8; // rcx
  const HSTRING__ *v9; // rdx

  v2 = *(_QWORD *)(a1 + 152);
  if ( v2 && *(_BYTE *)(v2 + 192) )
  {
    v4 = a2 - 9;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( !v5 )
      {
        *(_BYTE *)(a1 + 133) = 1;
        SystemSettings::DataModel::CConfirmRemovePin::set_IsApplicable(
          *(SystemSettings::DataModel::CConfirmRemovePin **)(a1 + 160),
          0);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (RTL_SRWLOCK *)(a1 - 192),
          (const WCHAR *)&stru_180329C30);
        v9 = &stru_180329C00;
        v8 = (RTL_SRWLOCK *)(a1 - 192);
LABEL_10:
        SystemSettings::DataModel::CSettingBase::OnValueChanged(v8, (const WCHAR *)v9);
        return;
      }
      if ( v5 != 1 )
        return;
      *(_WORD *)(a1 + 135) = 1;
      *(_BYTE *)(a1 + 133) = 0;
      SystemSettings::DataModel::CConfirmRemovePin::set_IsApplicable(
        *(SystemSettings::DataModel::CConfirmRemovePin **)(a1 + 160),
        1u);
      v6 = *(_QWORD *)(a1 + 152);
      v7 = (RTL_SRWLOCK *)(a1 - 192);
      *(_BYTE *)(v6 + 192) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v7, (const WCHAR *)&stru_180329C00);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v7, (const WCHAR *)&stru_180329C90);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v7, (const WCHAR *)&stru_180329C30);
      v8 = v7;
    }
    else
    {
      *(_WORD *)(a1 + 135) = 256;
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 192), (const WCHAR *)&stru_180329C90);
      v8 = (RTL_SRWLOCK *)(a1 - 192);
    }
    v9 = &stru_180329C60;
    goto LABEL_10;
  }
}
