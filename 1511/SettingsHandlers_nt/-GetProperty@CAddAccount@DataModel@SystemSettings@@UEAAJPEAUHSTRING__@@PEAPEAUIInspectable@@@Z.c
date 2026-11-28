/*
 * XREFs of ?GetProperty@CAddAccount@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801DAC20
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180009A70 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180020F00 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x180023390 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18002B720 (-GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180065720 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x1800BC5CC (--1-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BFB4C (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C8878 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$Start@$$$V@AddAccountGetProperty@OtherUsersPageTelemetry@@SA?AV01@XZ @ 0x1801D1E3C (--$Start@$$$V@AddAccountGetProperty@OtherUsersPageTelemetry@@SA-AV01@XZ.c)
 *     ?HasDiskSpaceForAddUser@DataModel@SystemSettings@@YA_NXZ @ 0x1801DCE98 (-HasDiskSpaceForAddUser@DataModel@SystemSettings@@YA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CAddAccount::GetProperty(
        SystemSettings::DataModel::CAddAccount *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  SystemSettings::DataModel *v7; // rcx
  const unsigned __int16 *v8; // r8
  char HasDiskSpaceForAddUser; // al
  int Boolean; // eax
  unsigned int v11; // ebx
  wil::details::in1diag3 *v12; // rcx
  __int64 v13; // rdx
  struct IInspectable **v14; // r8
  _QWORD v16[40]; // [rsp+30h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  OtherUsersPageTelemetry::AddAccountGetProperty::Start<>((struct wil::details::IFailureCallback *)v16, (char)a2);
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180329D98, v6) )
  {
    HasDiskSpaceForAddUser = SystemSettings::DataModel::HasDiskSpaceForAddUser(v7);
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(HasDiskSpaceForAddUser, a3);
    v11 = Boolean;
    v12 = retaddr;
    if ( Boolean < 0 )
    {
      v13 = 3476LL;
LABEL_9:
      wil::details::in1diag3::_Log_Hr(
        v12,
        v13,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
        (const char *)(unsigned int)Boolean);
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180329D68, v8) )
  {
    Boolean = SystemSettings::DataModel::GetResourceStringValue(
                (SystemSettings::DataModel *)L"SystemSettings_Users_AddAccountBlockedDiskSpaceText",
                a3,
                v14);
    v11 = Boolean;
    v12 = retaddr;
    if ( Boolean < 0 )
    {
      v13 = 3482LL;
      goto LABEL_9;
    }
  }
  else
  {
    Boolean = SystemSettings::DataModel::CActionSetting::GetProperty(this, a2, a3);
    v11 = Boolean;
    v12 = retaddr;
    if ( Boolean < 0 )
    {
      v13 = 3486LL;
      goto LABEL_9;
    }
  }
  wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v16, v11);
  v16[0] = &OtherUsersPageTelemetry::AddAccountGetProperty::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((__int64)v16);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)v16);
  return v11;
}
