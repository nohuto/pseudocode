/*
 * XREFs of ?GetProperty@CAddDomainAccount@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180206BF0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180015360 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180056760 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800586AC (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180060A50 (-GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?HasDiskSpaceForAddUser@DataModel@SystemSettings@@YA_NXZ @ 0x180208D9C (-HasDiskSpaceForAddUser@DataModel@SystemSettings@@YA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAddDomainAccount::GetProperty(
        SystemSettings::DataModel::CAddDomainAccount *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  SystemSettings::DataModel *v6; // rcx
  const unsigned __int16 *v7; // r8
  char HasDiskSpaceForAddUser; // al
  struct IInspectable **v10; // r8

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803BAC98, (const unsigned __int16 *)a3) )
  {
    HasDiskSpaceForAddUser = SystemSettings::DataModel::HasDiskSpaceForAddUser(v6);
    return SystemSettings::DataModel::PropValueHelper::CreateBoolean(HasDiskSpaceForAddUser, a3);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803BAC68, v7) )
  {
    return SystemSettings::DataModel::GetResourceStringValue(
             (const WCHAR *)L"SystemSettings_Users_AddAccountBlockedDiskSpaceText",
             a3,
             v10);
  }
  else
  {
    return SystemSettings::DataModel::CActionSetting::GetProperty(this, a2, a3);
  }
}
