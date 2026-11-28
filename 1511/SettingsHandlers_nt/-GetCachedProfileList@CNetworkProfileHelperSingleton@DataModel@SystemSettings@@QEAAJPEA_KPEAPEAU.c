/*
 * XREFs of ?GetCachedProfileList@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@QEAAJPEA_KPEAPEAUPROFILE_INFO@23@@Z @ 0x180090428
 * Callers:
 *     ?DoGenericAsyncWork@CConnectionNetworkProfileCollectionSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x18008E8E0 (-DoGenericAsyncWork@CConnectionNetworkProfileCollectionSetting@DataModel@SystemSettings@@MEAAXXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     memcpy_0 @ 0x18000E494 (memcpy_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E90 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001C27C (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x18002CFF0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     WPP_SF_sdd @ 0x18007903C (WPP_SF_sdd.c)
 *     WPP_SF_sqqq @ 0x18009ED74 (WPP_SF_sqqq.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CNetworkProfileHelperSingleton::GetCachedProfileList(
        RTL_SRWLOCK *this,
        unsigned __int64 *a2,
        struct SystemSettings::DataModel::PROFILE_INFO **a3)
{
  int *Value; // rbx
  unsigned int v7; // ecx
  __int64 v8; // rcx
  unsigned int v9; // esi
  unsigned __int64 Ptr; // r13
  size_t v11; // rax
  struct SystemSettings::DataModel::PROFILE_INFO *v12; // rax
  struct SystemSettings::DataModel::PROFILE_INFO *v13; // r12
  PVOID *v14; // rcx
  unsigned int v15; // edx
  __int64 v16; // rdx
  unsigned int v17; // edx
  __int64 v18; // rdi
  __int64 v20; // [rsp+20h] [rbp-78h]
  __int64 v21; // [rsp+28h] [rbp-70h]
  DWORD v22; // [rsp+A0h] [rbp+8h] BYREF
  int TlsValue; // [rsp+A8h] [rbp+10h] BYREF
  RTL_SRWLOCK *v24; // [rsp+B0h] [rbp+18h] BYREF
  int *v25; // [rsp+B8h] [rbp+20h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v22 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v22 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v25 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    WPP_SF_sqqq(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      (_DWORD)WPP_GLOBAL_Control,
      (unsigned int)"                                                                                                    "
                    "                                                                                                    "
                    "                                                                                                    "
                    "                                                                                                    "
                    "                                                                                ",
      (unsigned int)&asc_1802FF710[v8],
      (char)this,
      (char)a2,
      (char)a3);
  }
  v9 = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(this + 21, &v24);
  *a2 = 0LL;
  *a3 = 0LL;
  Ptr = (unsigned __int64)this[23].Ptr;
  v11 = 532 * Ptr;
  if ( !is_mul_ok(Ptr, 0x214uLL) )
    v11 = -1LL;
  v12 = (struct SystemSettings::DataModel::PROFILE_INFO *)operator new[](
                                                            v11,
                                                            (const struct std::nothrow_t *)&std::nothrow);
  v13 = v12;
  if ( v12 )
  {
    memcpy_0(v12, this[22].Ptr, 532 * Ptr);
    *a2 = Ptr;
    *a3 = v13;
    v14 = (PVOID *)WPP_GLOBAL_Control;
  }
  else
  {
    v9 = -2147024882;
    v14 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
      goto LABEL_27;
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      v15 = 5 * (*Value + 1);
      if ( v15 > 0x1E1 )
        v16 = 0LL;
      else
        v16 = 479LL - v15;
      LODWORD(v21) = -2147024882;
      LODWORD(v20) = Ptr;
      WPP_SF_sdd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Du,
        &WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
        &asc_1802FF710[v16],
        v20,
        v21);
      v14 = (PVOID *)WPP_GLOBAL_Control;
    }
  }
  if ( v14 != &WPP_GLOBAL_Control && *((char *)v14 + 28) < 0 )
  {
    v17 = 5 * *Value;
    if ( v17 > 0x1E1 )
      v18 = 0LL;
    else
      v18 = 479LL - v17;
    LODWORD(v21) = v9;
    WPP_SF_sqd(
      (TRACEHANDLE)v14[2],
      0x1Eu,
      &WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
      &asc_1802FF710[v18],
      this,
      v21);
  }
LABEL_27:
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v24);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v22);
  return v9;
}
