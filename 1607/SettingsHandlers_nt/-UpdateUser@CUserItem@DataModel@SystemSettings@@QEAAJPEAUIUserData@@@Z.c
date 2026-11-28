/*
 * XREFs of ?UpdateUser@CUserItem@DataModel@SystemSettings@@QEAAJPEAUIUserData@@@Z @ 0x180217F70
 * Callers:
 *     ?_RebuildUserListIfNeeded@CUserList@DataModel@SystemSettings@@AEAAJXZ @ 0x180219440 (-_RebuildUserListIfNeeded@CUserList@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180055C78 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005CD08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CompareOrdinal@String@Internal@Windows@@QEBAHAEBV123@@Z @ 0x1800E8F54 (-CompareOrdinal@String@Internal@Windows@@QEBAHAEBV123@@Z.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x18019779C (-Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?GetProperty@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEAUIUserData@@PEBGPEAPEAUHSTRING__@@@Z @ 0x1801F1E74 (-GetProperty@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEAUIUserData@@PEBGPEAPEAUHSTR.c)
 *     ??$Start@$$V@UserItemUpdateUser@OtherUsersPageTelemetry@@SA?AV01@XZ @ 0x1801FD3C4 (--$Start@$$V@UserItemUpdateUser@OtherUsersPageTelemetry@@SA-AV01@XZ.c)
 *     ??1?$ActivityBase@VOtherUsersPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801FF730 (--1-$ActivityBase@VOtherUsersPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     ?Destroy@?$ActivityBase@VOtherUsersPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802045EC (-Destroy@-$ActivityBase@VOtherUsersPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ?GetUserListSubtitle@CUserItem@DataModel@SystemSettings@@AEAAJPEAUIUserData@@PEAPEAUHSTRING__@@@Z @ 0x180207F48 (-GetUserListSubtitle@CUserItem@DataModel@SystemSettings@@AEAAJPEAUIUserData@@PEAPEAUHSTRING__@@@.c)
 *     ?Stop@?$ActivityBase@VOtherUsersPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802103D8 (-Stop@-$ActivityBase@VOtherUsersPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CUserItem::UpdateUser(HSTRING *this, struct IUserData *a2)
{
  SystemSettings::DataModel::CUserManagerSingleton *v4; // rcx
  int Property; // eax
  int v6; // ebx
  int v7; // eax
  int UserListSubtitle; // eax
  SystemSettings::DataModel::CUserManagerSingleton *v9; // rcx
  int v10; // eax
  HSTRING v12; // [rsp+28h] [rbp-E0h] BYREF
  HSTRING v13; // [rsp+30h] [rbp-D8h] BYREF
  HSTRING v14[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v15[40]; // [rsp+48h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B0h] [rbp+A8h]

  v14[1] = (HSTRING)-2LL;
  v14[0] = 0LL;
  OtherUsersPageTelemetry::UserItemUpdateUser::Start<>((OtherUsersPageTelemetry::UserItemUpdateUser *)v15);
  Property = SystemSettings::DataModel::CUserManagerSingleton::GetProperty(v4, a2, L"SID", v14);
  v6 = Property;
  if ( Property < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xFF1,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)(unsigned int)Property);
  if ( v6 >= 0 )
  {
    v7 = -(int)Windows::Internal::String::CompareOrdinal(this + 36, v14);
    v6 = v7 != 0 ? 0x80004005 : 0;
    if ( v7 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xFF5,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
        (const char *)(unsigned int)v6);
    if ( v6 >= 0 && this[33] != (HSTRING)a2 )
    {
      this[33] = (HSTRING)a2;
      v13 = 0LL;
      UserListSubtitle = SystemSettings::DataModel::CUserItem::GetUserListSubtitle(
                           (SystemSettings::DataModel::CUserItem *)this,
                           a2,
                           &v13);
      v6 = UserListSubtitle;
      if ( UserListSubtitle < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xFFC,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
          (const char *)(unsigned int)UserListSubtitle);
      if ( v6 >= 0 )
      {
        if ( (unsigned int)Windows::Internal::String::CompareOrdinal(this + 35, &v13) )
        {
          Windows::Internal::String::Initialize(this + 35, &v13);
          SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1803B5110);
        }
        v12 = 0LL;
        v10 = SystemSettings::DataModel::CUserManagerSingleton::GetProperty(v9, a2, L"username", &v12);
        v6 = v10;
        if ( v10 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1006,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
            (const char *)(unsigned int)v10);
        if ( v6 >= 0 && (unsigned int)Windows::Internal::String::CompareOrdinal(this + 34, &v12) )
        {
          Windows::Internal::String::Initialize(this + 34, &v12);
          SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_180344F78);
        }
        Windows::Internal::String::~String(&v12);
      }
      Windows::Internal::String::~String(&v13);
    }
  }
  wil::ActivityBase<OtherUsersPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v15, v6);
  v15[0] = (__int64)&OtherUsersPageTelemetry::UserItemUpdateUser::`vftable';
  wil::ActivityBase<OtherUsersPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v15);
  wil::ActivityBase<OtherUsersPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<OtherUsersPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v15);
  Windows::Internal::String::~String(v14);
  return (unsigned int)v6;
}
