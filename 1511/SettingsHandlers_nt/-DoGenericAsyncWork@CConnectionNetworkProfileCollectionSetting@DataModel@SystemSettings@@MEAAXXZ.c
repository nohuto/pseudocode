/*
 * XREFs of ?DoGenericAsyncWork@CConnectionNetworkProfileCollectionSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x18008E8E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x180020D60 (-Clear@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     WPP_SF_s @ 0x180027E9C (WPP_SF_s.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?FreeProfileList@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@QEAAXPEAUPROFILE_INFO@23@@Z @ 0x18009027C (-FreeProfileList@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@QEAAXPEAUPROFILE_INFO@.c)
 *     ?GetCachedProfileList@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@QEAAJPEA_KPEAPEAUPROFILE_INFO@23@@Z @ 0x180090428 (-GetCachedProfileList@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@QEAAJPEA_KPEAPEAU.c)
 *     ?RefreshCachedProfileList@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1800956C4 (-RefreshCachedProfileList@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?_AddItemToList@CConnectionNetworkProfileCollectionSetting@DataModel@SystemSettings@@AEAAJPEAUPROFILE_INFO@23@@Z @ 0x1800978BC (-_AddItemToList@CConnectionNetworkProfileCollectionSetting@DataModel@SystemSettings@@AEAAJPEAUPR.c)
 *     WPP_SF_sD @ 0x18009E7F8 (WPP_SF_sD_ea_18009E7F8.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CConnectionNetworkProfileCollectionSetting::DoGenericAsyncWork(
        SystemSettings::DataModel::CConnectionNetworkProfileCollectionSetting *this)
{
  int *Value; // rbx
  PVOID *v3; // rcx
  unsigned int v4; // edx
  int CachedProfileList; // r14d
  int refreshed; // eax
  char v7; // r8
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  unsigned __int64 v12; // r15
  __int64 v13; // r12
  unsigned int v14; // ecx
  __int64 v15; // rcx
  unsigned int v16; // ecx
  __int64 v17; // rcx
  unsigned int v18; // edx
  __int64 v19; // rsi
  int v20; // [rsp+28h] [rbp-18h]
  DWORD v21; // [rsp+80h] [rbp+40h] BYREF
  int TlsValue; // [rsp+88h] [rbp+48h] BYREF
  unsigned __int64 v23; // [rsp+90h] [rbp+50h] BYREF
  struct SystemSettings::DataModel::PROFILE_INFO *v24; // [rsp+98h] [rbp+58h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v21 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v21 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  if ( Value )
    ++*Value;
  v3 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xD0u,
        &WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xD0u,
        &WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
        &asc_1802FF710[479LL - v4],
        this);
    v3 = (PVOID *)WPP_GLOBAL_Control;
  }
  CachedProfileList = 0;
  if ( !*((_BYTE *)this + 232) )
  {
    Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear(*((_DWORD **)this + 23));
    if ( !*((_BYTE *)this + 233) )
    {
      refreshed = SystemSettings::DataModel::CNetworkProfileHelperSingleton::RefreshCachedProfileList(*((SystemSettings::DataModel::CNetworkProfileHelperSingleton **)this + 28));
      v7 = refreshed;
      if ( refreshed < 0 && WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      {
        v8 = (unsigned int)(5 * (*Value + 1));
        if ( (unsigned int)v8 > 0x1E1 )
          v9 = 0LL;
        else
          v9 = 479 - v8;
        WPP_SF_sD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          209,
          (unsigned int)&WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
          (unsigned int)&asc_1802FF710[v9],
          v7);
      }
    }
    *((_BYTE *)this + 233) = 0;
    CachedProfileList = SystemSettings::DataModel::CNetworkProfileHelperSingleton::GetCachedProfileList(
                          *((SystemSettings::DataModel::CNetworkProfileHelperSingleton **)this + 28),
                          &v23,
                          &v24);
    if ( CachedProfileList >= 0 )
    {
      v12 = 0LL;
      if ( v23 )
      {
        v13 = 0LL;
        do
        {
          if ( CachedProfileList < 0 )
            break;
          CachedProfileList = SystemSettings::DataModel::CConnectionNetworkProfileCollectionSetting::_AddItemToList(
                                this,
                                (struct _GUID *)((char *)v24 + v13));
          if ( CachedProfileList < 0
            && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
          {
            v14 = 5 * (*Value + 1);
            if ( v14 > 0x1E1 )
              v15 = 0LL;
            else
              v15 = 479LL - v14;
            WPP_SF_sD(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              211,
              (unsigned int)&WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
              (unsigned int)&asc_1802FF710[v15],
              CachedProfileList);
          }
          ++v12;
          v13 += 532LL;
        }
        while ( v12 < v23 );
      }
      SystemSettings::DataModel::CNetworkProfileHelperSingleton::FreeProfileList(
        *((SystemSettings::DataModel::CNetworkProfileHelperSingleton **)this + 28),
        v24);
    }
    else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      v10 = (unsigned int)(5 * (*Value + 1));
      if ( (unsigned int)v10 > 0x1E1 )
        v11 = 0LL;
      else
        v11 = 479 - v10;
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        210,
        (unsigned int)&WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
        (unsigned int)&asc_1802FF710[v11],
        CachedProfileList);
    }
    *((_BYTE *)this + 232) = 1;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      v16 = 5 * (*Value + 1);
      if ( v16 > 0x1E1 )
        v17 = 0LL;
      else
        v17 = 479LL - v16;
      WPP_SF_s(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xD4u,
        &WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
        &asc_1802FF710[v17]);
    }
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, L"Value");
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)L"IsApplicable");
    v3 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v3 != &WPP_GLOBAL_Control && *((char *)v3 + 28) < 0 )
  {
    v18 = 5 * *Value;
    if ( v18 > 0x1E1 )
      v19 = 0LL;
    else
      v19 = 479LL - v18;
    v20 = CachedProfileList;
    WPP_SF_sqd(
      (TRACEHANDLE)v3[2],
      0xD5u,
      &WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
      &asc_1802FF710[v19],
      this,
      v20,
      -2LL,
      Value);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v21);
}
