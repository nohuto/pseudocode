/*
 * XREFs of ?HandleNotification@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@UEAAXAEAUSKeyboardNotification@@@Z @ 0x1800BB320
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateRemovableState@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@AEAAX_N@Z @ 0x180021E34 (-UpdateRemovableState@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@AEAAX_N@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CKeyboardInstalledProfilesSetting::HandleNotification(
        SystemSettings::DataModel::CKeyboardInstalledProfilesSetting *this,
        struct SKeyboardNotification *a2)
{
  if ( (unsigned int)(*(_DWORD *)a2 - 3) <= 1 )
  {
    if ( CompareStringOrdinal((LPCWCH)(*((_QWORD *)a2 + 2) + 888LL), -1, (LPCWCH)this + 464, -1, 1) == 2 )
    {
      *((_BYTE *)this + 1449) = *(_DWORD *)a2 == 3;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CKeyboardInstalledProfilesSetting *)((char *)this - 224),
        L"IsInstallable");
    }
    else if ( *((_DWORD *)this + 9) )
    {
      SystemSettings::DataModel::CKeyboardInstalledProfilesSetting::UpdateRemovableState(
        (const unsigned __int16 **)this - 28,
        1);
    }
  }
}
