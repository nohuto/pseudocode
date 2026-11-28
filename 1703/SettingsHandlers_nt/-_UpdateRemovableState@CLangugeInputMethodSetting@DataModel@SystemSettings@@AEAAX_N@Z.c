/*
 * XREFs of ?_UpdateRemovableState@CLangugeInputMethodSetting@DataModel@SystemSettings@@AEAAX_N@Z @ 0x1800FD0B8
 * Callers:
 *     ?GetProperty@CLangugeInputMethodSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800F9510 (-GetProperty@CLangugeInputMethodSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 *     ?HandleNotification@CLangugeInputMethodSetting@DataModel@SystemSettings@@UEAAXAEAUSInputMethodNotification@@@Z @ 0x1800FADF0 (-HandleNotification@CLangugeInputMethodSetting@DataModel@SystemSettings@@UEAAXAEAUSInputMethodNo.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?IsRemovable@CInputMethodsData@@QEAA_NAEBUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x1801652C0 (-IsRemovable@CInputMethodsData@@QEAA_NAEBUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 */

void __fastcall SystemSettings::DataModel::CLangugeInputMethodSetting::_UpdateRemovableState(
        SystemSettings::DataModel::CLangugeInputMethodSetting *this,
        char a2)
{
  int v4; // ecx

  v4 = 2
     - CInputMethodsData::IsRemovable(
         this,
         (SystemSettings::DataModel::CLangugeInputMethodSetting *)((char *)this + 248));
  if ( v4 != *((_DWORD *)this + 61) )
  {
    *((_DWORD *)this + 61) = v4;
    if ( a2 )
    {
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsRemovable");
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)L"IsExpandable");
    }
  }
}
