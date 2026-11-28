/*
 * XREFs of ?CheckTimerExpired@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NPEAX@Z @ 0x18001D60C
 * Callers:
 *     ?ProcessConditionalTimers@CSystemStateManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18001D754 (-ProcessConditionalTimers@CSystemStateManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?GetTimeToWakeup@CConditionalTimer@Diagnostics@Microsoft@@QEBAX_N000AEAK1@Z @ 0x18001D9E4 (-GetTimeToWakeup@CConditionalTimer@Diagnostics@Microsoft@@QEBAX_N000AEAK1@Z.c)
 *     ?DeviceOnBatterySaver@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18001DA98 (-DeviceOnBatterySaver@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?FreeNetworkAvailable@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18001DAD0 (-FreeNetworkAvailable@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?DeviceOnAC@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18001DB20 (-DeviceOnAC@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?BatteryQuotaExceeded@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18001DB70 (-BatteryQuotaExceeded@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?_Hashval@?$_Hash@V?$_Umap_traits@_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@IEBA_KAEB_K@Z @ 0x18001F138 (-_Hashval@-$_Hash@V-$_Umap_traits@_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@V-$_Uhas.c)
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BD534 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::CSystemStateManager::CheckTimerExpired(
        Microsoft::Diagnostics::CSystemStateManager *this,
        void *a2)
{
  bool v4; // bp
  __int64 **v5; // rdi
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 *v8; // rcx
  __int64 v9; // r8
  __int64 *v10; // r9
  __int64 *v11; // rax
  Microsoft::Diagnostics::CConditionalTimer *v12; // rdi
  bool v13; // bl
  bool v14; // al
  bool v15; // r10
  bool v16; // bl
  int v18; // [rsp+20h] [rbp-58h]
  char *v19; // [rsp+48h] [rbp-30h] BYREF
  char v20; // [rsp+50h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  void *v22; // [rsp+80h] [rbp+8h] BYREF
  unsigned int v23; // [rsp+88h] [rbp+10h] BYREF

  v4 = Microsoft::Diagnostics::CSystemStateManager::BatteryQuotaExceeded(this);
  v19 = (char *)this + 8;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  v20 = 1;
  v22 = a2;
  v5 = (__int64 **)((char *)this + 48);
  v6 = std::_Hash<std::_Umap_traits<unsigned __int64,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>,1>>::_Hashval(
         (char *)this + 48,
         &v22);
  v7 = *((_QWORD *)this + 8);
  v8 = *(__int64 **)(v7 + 16 * v6);
  v9 = 2 * v6;
  v10 = v8;
  while ( 1 )
  {
    v11 = v10 == *v5 ? *v5 : **(__int64 ***)(v7 + 8 * v9 + 8);
    if ( v8 == v11 )
      break;
    if ( a2 == (void *)v8[2] )
      goto LABEL_6;
    v8 = (__int64 *)*v8;
  }
  v8 = *v5;
LABEL_6:
  if ( v8 == *v5 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x25B,
      (unsigned int)"base\\diagnosis\\diagtrack\\engine\\systemstatemanager.cpp",
      (const char *)0x80070057LL,
      v18);
    JUMPOUT(0x1800A09ECLL);
  }
  v12 = (Microsoft::Diagnostics::CConditionalTimer *)v8[3];
  v23 = 0;
  LODWORD(v22) = 0;
  v13 = !Microsoft::Diagnostics::CSystemStateManager::FreeNetworkAvailable(this);
  Microsoft::Diagnostics::CSystemStateManager::DeviceOnAC(this);
  v14 = Microsoft::Diagnostics::CSystemStateManager::DeviceOnBatterySaver(this);
  Microsoft::Diagnostics::CConditionalTimer::GetTimeToWakeup(v12, v14, v15, v13, v4, (unsigned int *)&v22, &v23);
  v16 = (_DWORD)v22 == 0;
  utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>(&v19);
  return v16;
}
