/*
 * XREFs of ?_RebuildUserListIfNeeded@CUserList@DataModel@SystemSettings@@AEAAJXZ @ 0x180219440
 * Callers:
 *     ?HandleNotification@CUserList@DataModel@SystemSettings@@UEAAXW4UserManagerUpdate@23@@Z @ 0x180208980 (-HandleNotification@CUserList@DataModel@SystemSettings@@UEAAXW4UserManagerUpdate@23@@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005CD08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x18005D0F0 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x1800600D0 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?RemoveAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z @ 0x180062CB0 (-RemoveAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?GetUser@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJ_NIPEAPEAUIUserData@@@Z @ 0x1801F1FD4 (-GetUser@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJ_NIPEAPEAUIUserData@@@Z.c)
 *     ?GetUserCount@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJ_NPEAI@Z @ 0x1801F20A4 (-GetUserCount@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJ_NPEAI@Z.c)
 *     ??$Start@$$V@UserListRebuildUserListIfNeeded@OtherUsersPageTelemetry@@SA?AV01@XZ @ 0x1801FD434 (--$Start@$$V@UserListRebuildUserListIfNeeded@OtherUsersPageTelemetry@@SA-AV01@XZ.c)
 *     ??1UserListRebuildUserListIfNeeded@OtherUsersPageTelemetry@@QEAA@XZ @ 0x1802011C4 (--1UserListRebuildUserListIfNeeded@OtherUsersPageTelemetry@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VOtherUsersPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802103D8 (-Stop@-$ActivityBase@VOtherUsersPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?UpdateUser@CUserItem@DataModel@SystemSettings@@QEAAJPEAUIUserData@@@Z @ 0x180217F70 (-UpdateUser@CUserItem@DataModel@SystemSettings@@QEAAJPEAUIUserData@@@Z.c)
 *     ?_EnumAllUsers@CUserList@DataModel@SystemSettings@@AEAAXXZ @ 0x180218794 (-_EnumAllUsers@CUserList@DataModel@SystemSettings@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::DataModel::CUserList::_RebuildUserListIfNeeded(
        SystemSettings::DataModel::CUserList *this)
{
  _DWORD *Value; // rbx
  unsigned int v3; // ecx
  SystemSettings::DataModel::CUserManagerSingleton *v4; // rcx
  int UserCount; // eax
  int v6; // edi
  unsigned int v7; // esi
  SystemSettings::DataModel::CUserManagerSingleton *v8; // rcx
  int User; // eax
  int v10; // eax
  int updated; // eax
  int v12; // eax
  unsigned int v13; // edx
  __int64 v14; // r15
  int v16; // [rsp+30h] [rbp-D8h]
  SystemSettings::DataModel::CUserItem *v17; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v18[2]; // [rsp+40h] [rbp-C8h] BYREF
  struct IUserData *v19; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD TlsValue[3]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v21[40]; // [rsp+68h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E0h] [rbp+D8h]

  TlsValue[1] = -2LL;
  Value = TlsGetValue(__g_tracingTlsSlot);
  v18[1] = -1;
  if ( !Value )
  {
    Value = TlsValue;
    LODWORD(TlsValue[0]) = 0;
    v18[1] = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, TlsValue);
  }
  TlsValue[2] = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x7Bu,
        &WPP_8fae75ca9dd438a4f36bc6809fca4eb7_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x7Bu,
        &WPP_8fae75ca9dd438a4f36bc6809fca4eb7_Traceguids,
        &asc_1803BB160[479LL - v3],
        this);
  }
  OtherUsersPageTelemetry::UserListRebuildUserListIfNeeded::Start<>((OtherUsersPageTelemetry::UserListRebuildUserListIfNeeded *)v21);
  Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
    *((_QWORD *)this + 25),
    &v17);
  UserCount = SystemSettings::DataModel::CUserManagerSingleton::GetUserCount(
                v4,
                *(_BYTE *)(*((_QWORD *)this + 10) + 16LL),
                v18);
  v6 = UserCount;
  if ( UserCount < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x117F,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)(unsigned int)UserCount);
  if ( v6 >= 0 )
  {
    if ( (_DWORD)v17 == v18[0] )
    {
      v7 = 0;
      if ( v18[0] )
      {
        while ( v6 >= 0 )
        {
          v19 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
          User = SystemSettings::DataModel::CUserManagerSingleton::GetUser(
                   v8,
                   *(_BYTE *)(*((_QWORD *)this + 10) + 16LL),
                   v7,
                   &v19);
          v6 = User;
          if ( User < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x118C,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
              (const char *)(unsigned int)User);
          if ( v6 >= 0 )
          {
            v17 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
            v10 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
                    *((_QWORD *)this + 25),
                    v7,
                    &v17);
            v6 = v10;
            if ( v10 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x1190,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
                (const char *)(unsigned int)v10);
            if ( v6 >= 0 )
            {
              updated = SystemSettings::DataModel::CUserItem::UpdateUser((HSTRING *)v17, v19);
              v6 = updated;
              if ( updated < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x1194,
                  (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
                  (const char *)(unsigned int)updated);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
          if ( ++v7 >= v18[0] )
            goto LABEL_27;
        }
      }
      else
      {
LABEL_27:
        if ( v6 >= 0 )
          goto LABEL_30;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1184,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
        (const char *)0x80004005LL);
    }
  }
  do
    v12 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::RemoveAtInternal(
            *((_QWORD *)this + 25),
            0,
            0);
  while ( v12 >= 0 );
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x11A2,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
    (const char *)(unsigned int)v12);
  v6 = 0;
  SystemSettings::DataModel::CUserList::_EnumAllUsers(this);
LABEL_30:
  *((_BYTE *)this + 264) = 1;
  wil::ActivityBase<OtherUsersPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v21, v6);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v13 = 5 * *Value;
    if ( v13 > 0x1E1 )
      v14 = 0LL;
    else
      v14 = 479LL - v13;
    v16 = v6;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x7Cu,
      &WPP_8fae75ca9dd438a4f36bc6809fca4eb7_Traceguids,
      &asc_1803BB160[v14],
      this,
      v16);
  }
  OtherUsersPageTelemetry::UserListRebuildUserListIfNeeded::~UserListRebuildUserListIfNeeded((OtherUsersPageTelemetry::UserListRebuildUserListIfNeeded *)v21);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v18[1]);
  return (unsigned int)v6;
}
