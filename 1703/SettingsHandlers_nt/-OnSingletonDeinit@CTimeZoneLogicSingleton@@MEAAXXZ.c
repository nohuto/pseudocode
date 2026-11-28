/*
 * XREFs of ?OnSingletonDeinit@CTimeZoneLogicSingleton@@MEAAXXZ @ 0x1800E7DF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800131F4 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001ACA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Unregister@?$CSingletonHelper@PEAUAppEnumNotification@StorageSenseHandlers@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180077340 (-Unregister@-$CSingletonHelper@PEAUAppEnumNotification@StorageSenseHandlers@SystemSettings@@@Dat.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$CAutoMemPtr@UTIME_ZONE_INFORMATION_EX@@@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CAutoMemPtr@UTIME_ZONE_INFORMATION_EX@@@@@@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@UTIME_ZONE_INFORMATION_EX@@@@@@V?$CSimpleArrayStandardMergeHelper@V?$CAutoMemPtr@UTIME_ZONE_INFORMATION_EX@@@@@@@@QEAAXXZ @ 0x1800E9448 (-RemoveAll@-$CTSimpleArray@V-$CAutoMemPtr@UTIME_ZONE_INFORMATION_EX@@@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 *     ?UninitTimeZoneGlobals@CTimeZoneLogicSingleton@@QEAAXXZ @ 0x1800EA334 (-UninitTimeZoneGlobals@CTimeZoneLogicSingleton@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CTimeZoneLogicSingleton::OnSingletonDeinit(CTimeZoneLogicSingleton *this)
{
  ULONG v2; // esi
  _TOKEN_PRIVILEGES *v3; // rdi
  ULONG ReturnLength; // [rsp+60h] [rbp+8h] BYREF
  HANDLE TokenHandle; // [rsp+68h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v6; // [rsp+70h] [rbp+18h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 504, (__int64)&v6);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::StorageSenseHandlers::AppEnumNotification *>::Unregister(
    (__int64)SystemSettings::DataModel::g_WorkerWindowSingletonSta,
    (_QWORD *)(((unsigned __int64)this + 168) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  CTSimpleArray<CAutoMemPtr<TIME_ZONE_INFORMATION_EX>,4294967294,CTPolicyCoTaskMem<CAutoMemPtr<TIME_ZONE_INFORMATION_EX>>,CSimpleArrayStandardCompareHelper<CAutoMemPtr<TIME_ZONE_INFORMATION_EX>>,CSimpleArrayStandardMergeHelper<CAutoMemPtr<TIME_ZONE_INFORMATION_EX>>>::RemoveAll((char *)this + 464);
  v2 = *((_DWORD *)this + 138);
  v3 = (_TOKEN_PRIVILEGES *)*((_QWORD *)this + 68);
  if ( v3 )
  {
    if ( NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0x28u, &TokenHandle) >= 0 )
    {
      NtAdjustPrivilegesToken(TokenHandle, 0, v3, v2, 0LL, &ReturnLength);
      NtClose(TokenHandle);
    }
    LocalFree(v3);
  }
  *((_QWORD *)this + 68) = 0LL;
  *((_BYTE *)this + 496) = 0;
  CTimeZoneLogicSingleton::UninitTimeZoneGlobals(this);
  *((_WORD *)this + 101) = 0;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v6);
}
