/*
 * XREFs of ?ExecuteUserAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEAUIUserData@@PEBG@Z @ 0x18020533C
 * Callers:
 *     ?DoGenericAsyncWork@CChangeUserType@DataModel@SystemSettings@@UEAAXXZ @ 0x180204B50 (-DoGenericAsyncWork@CChangeUserType@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?DoGenericAsyncWork@CRemoveUser@DataModel@SystemSettings@@UEAAXXZ @ 0x180204D10 (-DoGenericAsyncWork@CRemoveUser@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180012958 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180055C78 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005CD08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x180092854 (-ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 *     ?GetProperty@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEAUIUserData@@PEBGPEAPEAUHSTRING__@@@Z @ 0x1801F1E74 (-GetProperty@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEAUIUserData@@PEBGPEAPEAUHSTR.c)
 *     ??$Start@$$V@UserTileWaitForAdminFlow@UserPageTelemetry@@SA?AV01@XZ @ 0x1801FD514 (--$Start@$$V@UserTileWaitForAdminFlow@UserPageTelemetry@@SA-AV01@XZ.c)
 *     ??1?$ActivityBase@VUserPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801FF838 (--1-$ActivityBase@VUserPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?Destroy@?$ActivityBase@VUserPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802047CC (-Destroy@-$ActivityBase@VUserPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     ?Stop@?$ActivityBase@VUserPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180210730 (-Stop@-$ActivityBase@VUserPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::ExecuteUserAdminFlowWait(
        SystemSettings::DataModel *this,
        struct IUserData *a2,
        struct IUserData *a3,
        const unsigned __int16 *a4)
{
  SystemSettings::DataModel::CUserManagerSingleton *v7; // rcx
  int Property; // eax
  int v9; // ebx
  PCWSTR StringRawBuffer; // rax
  int v11; // eax
  const unsigned __int16 *v12; // r8
  int v13; // eax
  HSTRING string[2]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v16[40]; // [rsp+48h] [rbp-C0h] BYREF
  wchar_t Buffer[264]; // [rsp+188h] [rbp+80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3C0h] [rbp+2B8h]

  string[1] = (HSTRING)-2LL;
  string[0] = 0LL;
  UserPageTelemetry::UserTileWaitForAdminFlow::Start<>((UserPageTelemetry::UserTileWaitForAdminFlow *)v16);
  Property = SystemSettings::DataModel::CUserManagerSingleton::GetProperty(v7, a2, L"SID", string);
  v9 = Property;
  if ( Property < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xED7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)(unsigned int)Property);
  if ( v9 >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string[0], 0LL);
    v11 = StringCchPrintfW(Buffer, 260LL, L"%s %s", a3, StringRawBuffer);
    v9 = v11;
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xEDB,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
        (const char *)(unsigned int)v11);
    if ( v9 >= 0 )
    {
      v13 = SystemSettings::DataModel::ExecuteAdminFlowWait(this, (const WCHAR *)Buffer, v12);
      v9 = v13;
      if ( v13 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xEDE,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
          (const char *)(unsigned int)v13);
    }
  }
  wil::ActivityBase<UserPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v16,
    (unsigned int)v9);
  v16[0] = &UserPageTelemetry::UserTileWaitForAdminFlow::`vftable';
  wil::ActivityBase<UserPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v16);
  wil::ActivityBase<UserPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<UserPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v16);
  Windows::Internal::String::~String(string);
  return (unsigned int)v9;
}
