/*
 * XREFs of ?_EnumAllUsers@CUserList@DataModel@SystemSettings@@AEAAXXZ @ 0x1801EB2A4
 * Callers:
 *     ?_RebuildUserListIfNeeded@CUserList@DataModel@SystemSettings@@AEAAJXZ @ 0x1801EC03C (-_RebuildUserListIfNeeded@CUserList@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x18002C6C0 (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?get_Size@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x18002FBC0 (-get_Size@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUIS.c)
 *     WPP_SF_sD @ 0x18009E7F8 (WPP_SF_sD_ea_18009E7F8.c)
 *     ?Create@CUserItem@DataModel@SystemSettings@@SAJ_NPEAUIUserData@@PEAPEAV123@@Z @ 0x1801D77BC (-Create@CUserItem@DataModel@SystemSettings@@SAJ_NPEAUIUserData@@PEAPEAV123@@Z.c)
 *     ?GetUser@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJ_NIPEAPEAUIUserData@@@Z @ 0x1801F6920 (-GetUser@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJ_NIPEAPEAUIUserData@@@Z.c)
 *     ?GetUserCount@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJ_NPEAI@Z @ 0x1801F69F8 (-GetUserCount@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJ_NPEAI@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall SystemSettings::DataModel::CUserList::_EnumAllUsers(SystemSettings::DataModel::CUserList *this)
{
  int *Value; // rbx
  unsigned int v3; // ecx
  SystemSettings::DataModel::CUserManagerSingleton *v4; // rcx
  int UserCount; // r15d
  unsigned int i; // r14d
  SystemSettings::DataModel::CUserManagerSingleton *v7; // rcx
  PVOID *v8; // rcx
  unsigned int v9; // edx
  __int64 v10; // rdx
  unsigned int v11; // edx
  __int64 v12; // [rsp+20h] [rbp-38h]
  struct IUserData *v13; // [rsp+30h] [rbp-28h] BYREF
  int TlsValue; // [rsp+38h] [rbp-20h] BYREF
  __int64 v15; // [rsp+40h] [rbp-18h]
  int *v16; // [rsp+48h] [rbp-10h]
  unsigned int v17; // [rsp+90h] [rbp+38h] BYREF
  int v18; // [rsp+98h] [rbp+40h] BYREF
  DWORD v19; // [rsp+A0h] [rbp+48h] BYREF
  struct SystemSettings::DataModel::CUserItem *v20; // [rsp+A8h] [rbp+50h] BYREF

  v15 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v19 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v19 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v16 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x78u,
        &WPP_448dd73828f06caffe1488d82050e5c3_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x78u,
        &WPP_448dd73828f06caffe1488d82050e5c3_Traceguids,
        &asc_18032A0F0[479LL - v3],
        this);
  }
  Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::get_Size(
    *((_QWORD *)this + 23),
    &v18);
  UserCount = SystemSettings::DataModel::CUserManagerSingleton::GetUserCount(
                v4,
                *(_BYTE *)(*((_QWORD *)this + 8) + 16LL),
                &v17);
  for ( i = 0; i < v17; ++i )
  {
    if ( UserCount < 0 )
      break;
    v13 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    UserCount = SystemSettings::DataModel::CUserManagerSingleton::GetUser(
                  v7,
                  *(_BYTE *)(*((_QWORD *)this + 8) + 16LL),
                  i,
                  &v13);
    if ( UserCount >= 0 )
    {
      v20 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
      UserCount = SystemSettings::DataModel::CUserItem::Create(*(_BYTE *)(*((_QWORD *)this + 8) + 16LL), v13, &v20);
      if ( UserCount >= 0 )
        Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
          *((_QWORD *)this + 23),
          0,
          (__int64)v20,
          1);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  }
  Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::get_Size(
    *((_QWORD *)this + 23),
    &v18);
  v8 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
  {
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      v9 = 5 * (*Value + 1);
      if ( v9 > 0x1E1 )
        v10 = 0LL;
      else
        v10 = 479LL - v9;
      LODWORD(v12) = v18;
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x79u,
        &WPP_448dd73828f06caffe1488d82050e5c3_Traceguids,
        &asc_18032A0F0[v10],
        v12);
      v8 = (PVOID *)WPP_GLOBAL_Control;
    }
    if ( v8 != &WPP_GLOBAL_Control && *((char *)v8 + 28) < 0 )
    {
      v11 = 5 * *Value;
      if ( v11 > 0x1E1 )
        WPP_SF_sq(
          (TRACEHANDLE)v8[2],
          0x7Au,
          &WPP_448dd73828f06caffe1488d82050e5c3_Traceguids,
          "                                                                                                              "
          "                                                                                                              "
          "                                                                                                              "
          "                                                                                                              "
          "                                        ",
          this);
      else
        WPP_SF_sq(
          (TRACEHANDLE)v8[2],
          0x7Au,
          &WPP_448dd73828f06caffe1488d82050e5c3_Traceguids,
          &asc_18032A0F0[479LL - v11],
          this);
    }
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v19);
}
