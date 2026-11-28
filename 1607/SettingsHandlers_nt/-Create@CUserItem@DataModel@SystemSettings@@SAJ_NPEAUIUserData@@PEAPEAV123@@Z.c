/*
 * XREFs of ?Create@CUserItem@DataModel@SystemSettings@@SAJ_NPEAUIUserData@@PEAPEAV123@@Z @ 0x180202F00
 * Callers:
 *     ?HandleNotification@CUserList@DataModel@SystemSettings@@UEAAXW4UserManagerUpdate@23@@Z @ 0x180208980 (-HandleNotification@CUserList@DataModel@SystemSettings@@UEAAXW4UserManagerUpdate@23@@Z.c)
 *     ?_EnumAllUsers@CUserList@DataModel@SystemSettings@@AEAAXXZ @ 0x180218794 (-_EnumAllUsers@CUserList@DataModel@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005CD08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WPP_SF_s @ 0x18005D2F4 (WPP_SF_s.c)
 *     WPP_SF_sD @ 0x1800B4A04 (WPP_SF_sD_ea_1800B4A04.c)
 *     ?GetProperty@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEAUIUserData@@PEBGPEAPEAUHSTRING__@@@Z @ 0x1801F1E74 (-GetProperty@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEAUIUserData@@PEBGPEAPEAUHSTR.c)
 *     ?_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801F3418 (-_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ??$Make@VCChangeUserType@DataModel@SystemSettings@@AEA_NAEAEAEAPEAUIUserData@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCChangeUserType@DataModel@SystemSettings@@@12@AEA_NAEAEAEAPEAUIUserData@@@Z @ 0x1801FBA3C (--$Make@VCChangeUserType@DataModel@SystemSettings@@AEA_NAEAEAEAPEAUIUserData@@@Details@WRL@Micro.c)
 *     ??$Make@VCRemoveUser@DataModel@SystemSettings@@AEA_NAEAEAEAPEAUIUserData@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCRemoveUser@DataModel@SystemSettings@@@12@AEA_NAEAEAEAPEAUIUserData@@@Z @ 0x1801FC27C (--$Make@VCRemoveUser@DataModel@SystemSettings@@AEA_NAEAEAEAPEAUIUserData@@@Details@WRL@Microsoft.c)
 *     ??$Make@VCUserItem@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCUserItem@DataModel@SystemSettings@@@12@XZ @ 0x1801FC64C (--$Make@VCUserItem@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCUserItem@Da.c)
 *     ??$Start@$$V@UserItemCreate@OtherUsersPageTelemetry@@SA?AV01@XZ @ 0x1801FD354 (--$Start@$$V@UserItemCreate@OtherUsersPageTelemetry@@SA-AV01@XZ.c)
 *     ??1UserItemCreate@OtherUsersPageTelemetry@@QEAA@XZ @ 0x180201114 (--1UserItemCreate@OtherUsersPageTelemetry@@QEAA@XZ.c)
 *     ?GetUserListSubtitle@CUserItem@DataModel@SystemSettings@@AEAAJPEAUIUserData@@PEAPEAUHSTRING__@@@Z @ 0x180207F48 (-GetUserListSubtitle@CUserItem@DataModel@SystemSettings@@AEAAJPEAUIUserData@@PEAPEAUHSTRING__@@@.c)
 *     ?Stop@?$ActivityBase@VOtherUsersPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802103D8 (-Stop@-$ActivityBase@VOtherUsersPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::DataModel::CUserItem::Create(
        char a1,
        struct IUserData *a2,
        struct SystemSettings::DataModel::CUserItem **a3)
{
  __int64 *Value; // rdi
  unsigned int v7; // ecx
  __int64 v8; // rcx
  SystemSettings::DataModel::CUserManagerSingleton *v9; // rcx
  signed int v10; // ebx
  int Property; // eax
  const WCHAR *v12; // rbx
  const WCHAR *StringRawBuffer; // rax
  int UserListSubtitle; // eax
  SystemSettings::DataModel::CUserManagerSingleton *v15; // rcx
  int v16; // eax
  __int64 *v17; // rax
  SystemSettings::DataModel::CUserManagerSingleton *v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 *v22; // rax
  SystemSettings::DataModel::CUserManagerSingleton *v23; // r8
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rcx
  SystemSettings::DataModel::CUserManagerSingleton *v27; // rdx
  unsigned int v28; // edx
  __int64 v29; // r14
  __int64 v31; // [rsp+28h] [rbp-E0h]
  unsigned __int8 v32[8]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v33; // [rsp+40h] [rbp-C8h] BYREF
  SystemSettings::DataModel::CUserManagerSingleton *v34; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v35; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v36; // [rsp+58h] [rbp-B0h] BYREF
  __int64 TlsValue; // [rsp+60h] [rbp-A8h] BYREF
  struct IUserData *v38; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v39[3]; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v40[320]; // [rsp+88h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+210h] [rbp+108h]

  v39[1] = -2LL;
  LOBYTE(v33) = a1;
  v38 = a2;
  Value = (__int64 *)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v35) = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    LODWORD(TlsValue) = 0;
    LODWORD(v35) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v39[2] = Value;
  if ( Value )
    ++*(_DWORD *)Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *(_DWORD *)Value;
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x6Eu,
      &WPP_8fae75ca9dd438a4f36bc6809fca4eb7_Traceguids,
      &asc_1803BB160[v8]);
  }
  OtherUsersPageTelemetry::UserItemCreate::Start<>((OtherUsersPageTelemetry::UserItemCreate *)v40);
  *a3 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CUserItem>((__int64 *)&v34);
  v9 = v34;
  v10 = v34 == 0LL ? 0x8007000E : 0;
  if ( !v34 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xFB3,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)(unsigned int)v10);
    v9 = v34;
  }
  if ( v10 >= 0 )
  {
    *((_QWORD *)v9 + 33) = a2;
    *((_BYTE *)v34 + 256) = a1;
    Property = SystemSettings::DataModel::CUserManagerSingleton::GetProperty(v9, a2, L"username", (HSTRING *)v34 + 34);
    v10 = Property;
    if ( Property < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xFB9,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
        (const char *)(unsigned int)Property);
    v9 = v34;
  }
  v32[0] = 1;
  if ( v10 >= 0 )
  {
    if ( a1 )
    {
      SystemSettings::DataModel::CUserManagerSingleton::_GetAccountInfo((SystemSettings::DataModel::CUserManagerSingleton *)&SystemSettings::DataModel::g_UserManagerSingleton);
      v12 = pszUserName;
      StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)v34 + 34), 0LL);
      v32[0] = CompareStringOrdinal(StringRawBuffer, -1, v12, -1, 1) != 2;
      v9 = v34;
    }
    UserListSubtitle = SystemSettings::DataModel::CUserItem::GetUserListSubtitle(v9, a2, (HSTRING *)v9 + 35);
    v10 = UserListSubtitle;
    v15 = retaddr;
    if ( UserListSubtitle < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xFCA,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
        (const char *)(unsigned int)UserListSubtitle);
    if ( v10 >= 0 )
    {
      v16 = SystemSettings::DataModel::CUserManagerSingleton::GetProperty(v15, a2, L"SID", (HSTRING *)v34 + 36);
      v10 = v16;
      if ( v16 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xFCF,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
          (const char *)(unsigned int)v16);
      if ( v10 >= 0 )
      {
        v17 = Microsoft::WRL::Details::Make<SystemSettings::DataModel::CRemoveUser,bool &,unsigned char &,IUserData * &>(
                &v36,
                (bool *)&v33,
                v32,
                &v38);
        v18 = v34;
        v19 = 0LL;
        if ( v39 != v17 )
        {
          v19 = *v17;
          *v17 = 0LL;
        }
        v20 = *((_QWORD *)v18 + 30);
        *((_QWORD *)v18 + 30) = v19;
        if ( v20 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
        v21 = v36;
        if ( v36 )
        {
          v36 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
        }
        v10 = *((_QWORD *)v34 + 30) == 0LL ? 0x8007000E : 0;
        if ( !*((_QWORD *)v34 + 30) )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xFD5,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
            (const char *)(unsigned int)v10);
        if ( v10 >= 0 )
        {
          v22 = Microsoft::WRL::Details::Make<SystemSettings::DataModel::CChangeUserType,bool &,unsigned char &,IUserData * &>(
                  &v36,
                  (bool *)&v33,
                  v32,
                  &v38);
          v23 = v34;
          v24 = 0LL;
          if ( v39 != v22 )
          {
            v24 = *v22;
            *v22 = 0LL;
          }
          v25 = *((_QWORD *)v23 + 31);
          *((_QWORD *)v23 + 31) = v24;
          if ( v25 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
          v26 = v36;
          if ( v36 )
          {
            v36 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
          }
          v27 = v34;
          v10 = *((_QWORD *)v34 + 31) == 0LL ? 0x8007000E : 0;
          if ( !*((_QWORD *)v34 + 31) )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0xFDB,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
              (const char *)(unsigned int)v10);
            v27 = v34;
          }
          if ( v10 >= 0 )
          {
            v34 = 0LL;
            *a3 = v27;
          }
        }
      }
    }
  }
  wil::ActivityBase<OtherUsersPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v40,
    (unsigned int)v10);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v28 = 5 * *(_DWORD *)Value;
    if ( v28 > 0x1E1 )
      v29 = 0LL;
    else
      v29 = 479LL - v28;
    LODWORD(v31) = v10;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x6Fu,
      &WPP_8fae75ca9dd438a4f36bc6809fca4eb7_Traceguids,
      &asc_1803BB160[v29],
      v31);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
  OtherUsersPageTelemetry::UserItemCreate::~UserItemCreate((OtherUsersPageTelemetry::UserItemCreate *)v40);
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v35);
  return (unsigned int)v10;
}
