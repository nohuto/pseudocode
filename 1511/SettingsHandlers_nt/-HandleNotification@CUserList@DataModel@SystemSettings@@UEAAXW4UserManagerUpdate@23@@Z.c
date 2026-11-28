/*
 * XREFs of ?HandleNotification@CUserList@DataModel@SystemSettings@@UEAAXW4UserManagerUpdate@23@@Z @ 0x1801DCA40
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180020198 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     WPP_SF_s @ 0x180027E9C (WPP_SF_s.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x18002AD80 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x18002C6C0 (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?RemoveAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z @ 0x18002DAB0 (-RemoveAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?get_Size@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x18002FBC0 (-get_Size@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUIS.c)
 *     ?CompareOrdinal@String@Internal@Windows@@QEBAHAEBV123@@Z @ 0x1801AC7D8 (-CompareOrdinal@String@Internal@Windows@@QEBAHAEBV123@@Z.c)
 *     ?Create@CUserItem@DataModel@SystemSettings@@SAJ_NPEAUIUserData@@PEAPEAV123@@Z @ 0x1801D77BC (-Create@CUserItem@DataModel@SystemSettings@@SAJ_NPEAUIUserData@@PEAPEAV123@@Z.c)
 *     ?_RebuildUserListIfNeeded@CUserList@DataModel@SystemSettings@@AEAAJXZ @ 0x1801EC03C (-_RebuildUserListIfNeeded@CUserList@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?GetProperty@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEAUIUserData@@PEBGPEAPEAUHSTRING__@@@Z @ 0x1801F67B4 (-GetProperty@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEAUIUserData@@PEBGPEAPEAUHSTR.c)
 *     ?GetUser@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJ_NIPEAPEAUIUserData@@@Z @ 0x1801F6920 (-GetUser@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJ_NIPEAPEAUIUserData@@@Z.c)
 *     ?GetUserCount@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJ_NPEAI@Z @ 0x1801F69F8 (-GetUserCount@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJ_NPEAI@Z.c)
 *     ?ResetDomainUserData@CUserManagerSingleton@DataModel@SystemSettings@@QEAAXXZ @ 0x1801F7570 (-ResetDomainUserData@CUserManagerSingleton@DataModel@SystemSettings@@QEAAXXZ.c)
 *     ?ResetUserData@CUserManagerSingleton@DataModel@SystemSettings@@QEAAXXZ @ 0x1801F75F8 (-ResetUserData@CUserManagerSingleton@DataModel@SystemSettings@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall SystemSettings::DataModel::CUserList::HandleNotification(__int64 a1, unsigned int a2)
{
  SystemSettings::DataModel::CUserManagerSingleton *v4; // rcx
  int *Value; // rsi
  SystemSettings::DataModel::CUserManagerSingleton *v6; // rcx
  int UserCount; // ebx
  unsigned int v8; // r12d
  unsigned int v9; // r13d
  unsigned int v10; // ecx
  __int64 v11; // rcx
  unsigned int v12; // ecx
  __int64 v13; // rcx
  unsigned int v14; // r14d
  SystemSettings::DataModel::CUserManagerSingleton *v15; // rcx
  SystemSettings::DataModel::CUserManagerSingleton *v16; // rcx
  volatile signed __int32 *v17; // [rsp+20h] [rbp-40h] BYREF
  HSTRING v18; // [rsp+28h] [rbp-38h] BYREF
  struct SystemSettings::DataModel::CUserItem *v19; // [rsp+30h] [rbp-30h] BYREF
  HSTRING v20; // [rsp+38h] [rbp-28h] BYREF
  int TlsValue; // [rsp+40h] [rbp-20h] BYREF
  __int64 v22; // [rsp+48h] [rbp-18h]
  int *v23; // [rsp+50h] [rbp-10h]
  unsigned int v24; // [rsp+A0h] [rbp+40h] BYREF
  DWORD v25; // [rsp+B0h] [rbp+50h] BYREF
  struct IUserData *v26; // [rsp+B8h] [rbp+58h] BYREF

  v22 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v25 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v25 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v23 = Value;
  if ( Value )
    ++*Value;
  if ( *(_QWORD *)(a1 - 32) && (a2 <= 1 || a2 == 6) )
  {
    if ( *(_BYTE *)(*(_QWORD *)(a1 - 152) + 16LL) )
      SystemSettings::DataModel::CUserManagerSingleton::ResetDomainUserData(v4);
    else
      SystemSettings::DataModel::CUserManagerSingleton::ResetUserData((SystemSettings::DataModel::CUserManagerSingleton *)&SystemSettings::DataModel::g_UserManagerSingleton);
    Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::get_Size(
      *(_QWORD *)(a1 - 32),
      &v26);
    UserCount = SystemSettings::DataModel::CUserManagerSingleton::GetUserCount(
                  v6,
                  *(_BYTE *)(*(_QWORD *)(a1 - 152) + 16LL),
                  &v24);
    if ( UserCount >= 0 )
    {
      v8 = (unsigned int)v26;
      if ( (_DWORD)v26 )
      {
        v9 = 0;
        if ( (unsigned int)v26 >= v24 )
        {
          if ( (unsigned int)v26 > v24 )
          {
            if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
            {
              v12 = 5 * (*Value + 1);
              if ( v12 > 0x1E1 )
                v13 = 0LL;
              else
                v13 = 479LL - v12;
              WPP_SF_s(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x75u,
                &WPP_448dd73828f06caffe1488d82050e5c3_Traceguids,
                &asc_18032A0F0[v13]);
            }
            v9 = v8;
          }
        }
        else
        {
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          {
            v10 = 5 * (*Value + 1);
            if ( v10 > 0x1E1 )
              v11 = 0LL;
            else
              v11 = 479LL - v10;
            WPP_SF_s(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x74u,
              &WPP_448dd73828f06caffe1488d82050e5c3_Traceguids,
              &asc_18032A0F0[v11]);
          }
          v9 = v24;
        }
        v14 = 0;
        if ( v9 )
        {
          while ( 1 )
          {
            if ( UserCount < 0 )
              goto LABEL_49;
            if ( v14 >= v24 )
              goto LABEL_46;
            v26 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
            UserCount = SystemSettings::DataModel::CUserManagerSingleton::GetUser(
                          v15,
                          *(_BYTE *)(*(_QWORD *)(a1 - 152) + 16LL),
                          v14,
                          &v26);
            if ( UserCount < 0 )
              goto LABEL_45;
            v20 = 0LL;
            UserCount = SystemSettings::DataModel::CUserManagerSingleton::GetProperty(v16, v26, L"username", &v20);
            if ( UserCount < 0 )
              goto LABEL_40;
            v17 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
            UserCount = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
                          *(_QWORD *)(a1 - 32),
                          v14,
                          &v17);
            if ( UserCount < 0 )
              goto LABEL_39;
            v18 = 0LL;
            UserCount = (*(__int64 (__fastcall **)(volatile signed __int32 *, HSTRING *))(*(_QWORD *)v17 + 88LL))(
                          v17,
                          &v18);
            if ( UserCount < 0 || (unsigned int)Windows::Internal::String::CompareOrdinal(&v20, &v18) )
              break;
            Windows::Internal::String::~String(&v18);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
            Windows::Internal::String::~String(&v20);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
LABEL_48:
            if ( ++v14 >= v9 )
              goto LABEL_49;
          }
          Windows::Internal::String::~String(&v18);
LABEL_39:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
LABEL_40:
          if ( v8 < v24 )
          {
            v19 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
            UserCount = SystemSettings::DataModel::CUserItem::Create(
                          *(_BYTE *)(*(_QWORD *)(a1 - 152) + 16LL),
                          v26,
                          &v19);
            if ( UserCount >= 0 )
              UserCount = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
                            *(_QWORD *)(a1 - 32),
                            v14,
                            (__int64)v19,
                            0);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
          }
          Windows::Internal::String::~String(&v20);
LABEL_45:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
LABEL_46:
          if ( v8 > v24 )
            UserCount = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::RemoveAtInternal(
                          *(_QWORD *)(a1 - 32),
                          v14,
                          0);
          goto LABEL_48;
        }
      }
    }
LABEL_49:
    SystemSettings::DataModel::CUserList::_RebuildUserListIfNeeded((SystemSettings::DataModel::CUserList *)(a1 - 216));
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v25);
}
