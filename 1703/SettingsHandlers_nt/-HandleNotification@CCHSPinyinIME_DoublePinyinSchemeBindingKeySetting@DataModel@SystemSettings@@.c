/*
 * XREFs of ?HandleNotification@CCHSPinyinIME_DoublePinyinSchemeBindingKeySetting@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x180149A60
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeBindingKeySetting::HandleNotification(
        __int64 a1,
        void **a2)
{
  int v4; // ecx
  __int64 v5; // rax
  int v6; // ecx
  SystemSettings::DataModel::CSettingBase *v7; // rbx
  SystemSettings::DataModel::CSettingBase *v8; // rcx

  v4 = *(_DWORD *)a2;
  if ( (unsigned int)(*(_DWORD *)a2 - 27) <= 1 )
    goto LABEL_10;
  if ( v4 == 29 )
  {
    v5 = *(_QWORD *)(*(_QWORD *)(a1 + 32) + 344LL);
    if ( v5 )
    {
      v6 = 28;
      if ( (unsigned __int64)(v5 - 1) <= 2 )
        v6 = 8;
      SystemSettings::DataModel::c_oCHSPinyinIME_DoublePinyinSchemeBindingKeyComboBoxOptions = v6;
    }
    else
    {
      SystemSettings::DataModel::c_oCHSPinyinIME_DoublePinyinSchemeBindingKeyComboBoxOptions = 1;
    }
    v7 = (SystemSettings::DataModel::CSettingBase *)(a1 - 256);
    *(_BYTE *)(a1 - 8) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 256),
      L"PossibleValues");
    v8 = v7;
    goto LABEL_11;
  }
  if ( v4 == 31 )
  {
LABEL_10:
    v8 = (SystemSettings::DataModel::CSettingBase *)(a1 - 256);
LABEL_11:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v8, L"Value");
  }
  std::wstring::_Tidy(a2 + 2, 1, 0LL);
}
