/*
 * XREFs of ?RefreshSingleCachedProfile@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x1800958D0
 * Callers:
 *     ?DoGenericAsyncWork@CConnectionForgetNetworkProfileSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x18008E640 (-DoGenericAsyncWork@CConnectionForgetNetworkProfileSetting@DataModel@SystemSettings@@MEAAXXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180005C10 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180009870 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ??$_Notify@V_lambda_79bd3aec5cea33592b1ffa5a3a2ca647_@@@?$CSingletonHelper@UProfileHelperNotificationData@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_79bd3aec5cea33592b1ffa5a3a2ca647_@@@Z @ 0x180088DE8 (--$_Notify@V_lambda_79bd3aec5cea33592b1ffa5a3a2ca647_@@@-$CSingletonHelper@UProfileHelperNotific.c)
 *     ?_RemoveProfileFromCachedList@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@AEAAJAEBUPROFILE_INFO@23@@Z @ 0x18009AB38 (-_RemoveProfileFromCachedList@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@AEAAJAEBU.c)
 *     ?_UpdateCachedProfile@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@AEAAJAEBUPROFILE_INFO@23@@Z @ 0x18009AF84 (-_UpdateCachedProfile@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@AEAAJAEBUPROFILE_.c)
 *     WPP_SF_sSd @ 0x18009E1B0 (WPP_SF_sSd.c)
 *     WPP_SF_sD @ 0x18009E7F8 (WPP_SF_sD_ea_18009E7F8.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18020D270 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CNetworkProfileHelperSingleton::RefreshSingleCachedProfile(
        RTL_SRWLOCK *this,
        const unsigned __int16 *a2)
{
  RTL_SRWLOCK *Value; // rdi
  unsigned int v5; // ecx
  int updated; // ebx
  PVOID *v7; // rcx
  unsigned int v8; // ecx
  __int64 v9; // rcx
  unsigned int v10; // edx
  __int64 v11; // rsi
  __int64 v13; // [rsp+30h] [rbp-D8h]
  char v14[8]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v15; // [rsp+40h] [rbp-C8h] BYREF
  _BYTE *v16; // [rsp+48h] [rbp-C0h]
  __int128 *v17; // [rsp+50h] [rbp-B8h] BYREF
  int TlsValue; // [rsp+58h] [rbp-B0h] BYREF
  RTL_SRWLOCK *v19[3]; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v20[16]; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int16 v21[256]; // [rsp+88h] [rbp-80h] BYREF
  char v22; // [rsp+288h] [rbp+180h]

  v19[1] = (RTL_SRWLOCK *)-2LL;
  Value = (RTL_SRWLOCK *)TlsGetValue(__g_tracingTlsSlot);
  *(_DWORD *)&v14[4] = -1;
  if ( !Value )
  {
    Value = (RTL_SRWLOCK *)&TlsValue;
    TlsValue = 0;
    *(_DWORD *)&v14[4] = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v19[2] = Value;
  if ( Value )
    ++LODWORD(Value->Ptr);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * LODWORD(Value->Ptr);
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x11u,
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
        0x11u,
        &WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
        &asc_1802FF710[479LL - v5],
        this);
  }
  updated = (*((__int64 (__fastcall **)(RTL_SRWLOCK *, const unsigned __int16 *, char *))this->Ptr + 7))(this, a2, v14);
  if ( updated >= 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_sSd(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)a2, v14[0]);
    wil::srwlock::lock_exclusive(this + 21, v19);
    memset_0(v20, 0, 0x214uLL);
    updated = StringCchCopyW(v21, 0x100uLL, a2);
    if ( updated >= 0 )
    {
      if ( *(_DWORD *)v14 == 1 )
      {
        v22 = 1;
      }
      else
      {
        v22 = 0;
        if ( *(_DWORD *)v14 == 3 )
        {
          updated = SystemSettings::DataModel::CNetworkProfileHelperSingleton::_RemoveProfileFromCachedList(
                      (SystemSettings::DataModel::CNetworkProfileHelperSingleton *)this,
                      (const struct SystemSettings::DataModel::PROFILE_INFO *)v20);
          if ( updated < 0
            && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
          {
            WPP_SF_sSd(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)a2, updated);
          }
          v15 = 2LL;
          v16 = v20;
          v17 = (__int128 *)&v15;
          SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ProfileHelperNotificationData>::_Notify<_lambda_79bd3aec5cea33592b1ffa5a3a2ca647_>(
            (__int64)this,
            &v17);
          goto LABEL_38;
        }
      }
      updated = SystemSettings::DataModel::CNetworkProfileHelperSingleton::_UpdateCachedProfile(
                  (SystemSettings::DataModel::CNetworkProfileHelperSingleton *)this,
                  (const struct SystemSettings::DataModel::PROFILE_INFO *)v20);
      if ( updated < 0 && WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        WPP_SF_sSd(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)a2, updated);
      v16 = 0LL;
      v15 = 1LL;
      v17 = (__int128 *)&v15;
      SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ProfileHelperNotificationData>::_Notify<_lambda_79bd3aec5cea33592b1ffa5a3a2ca647_>(
        (__int64)this,
        &v17);
    }
    else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      v8 = 5 * (LODWORD(Value->Ptr) + 1);
      if ( v8 > 0x1E1 )
        v9 = 0LL;
      else
        v9 = 479LL - v8;
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        20,
        (unsigned int)&WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
        (unsigned int)&asc_1802FF710[v9],
        updated);
    }
LABEL_38:
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v19);
    goto LABEL_14;
  }
  v7 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    goto LABEL_45;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    WPP_SF_sSd(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)a2, updated);
LABEL_14:
    v7 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v7 != &WPP_GLOBAL_Control && *((char *)v7 + 28) < 0 )
  {
    v10 = 5 * LODWORD(Value->Ptr);
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    LODWORD(v13) = updated;
    WPP_SF_sqd(
      (TRACEHANDLE)v7[2],
      0x17u,
      &WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
      &asc_1802FF710[v11],
      this,
      v13);
  }
LABEL_45:
  if ( Value )
    --LODWORD(Value->Ptr);
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v14[4]);
  return (unsigned int)updated;
}
