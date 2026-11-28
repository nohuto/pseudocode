/*
 * XREFs of ?_DispatchNotifications@CSyncIntegrationManager@@AEAAXXZ @ 0x180003048
 * Callers:
 *     ?PerformBackgroundTasks@CSyncIntegrationManager@@UEAAXXZ @ 0x180002EC0 (-PerformBackgroundTasks@CSyncIntegrationManager@@UEAAXXZ.c)
 * Callees:
 *     _AddEntryToArray @ 0x180001760 (_AddEntryToArray.c)
 *     ?IsLocked@?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QEBA_NXZ @ 0x180004340 (-IsLocked@-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrapp.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x18001BB98 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPol.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSyncIntegrationManager::_DispatchNotifications(CSyncIntegrationManager *this)
{
  void *v2; // r12
  __int64 v3; // rsi
  _QWORD *v4; // rdi
  DWORD v5; // eax
  char IsLocked; // r13
  __int64 *v7; // rbx
  __int64 *v8; // r14
  _QWORD *v9; // rbx
  int LastError; // eax
  DWORD v11; // [rsp+20h] [rbp-30h] BYREF
  void *v12; // [rsp+28h] [rbp-28h]
  _QWORD *v13; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h]
  __int64 v15; // [rsp+40h] [rbp-10h]
  __int64 v16; // [rsp+48h] [rbp-8h]

  while ( 1 )
  {
    v2 = (void *)*((_QWORD *)this + 21);
    v3 = 0LL;
    v15 = 0LL;
    v4 = 0LL;
    v16 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    v5 = WaitForSingleObjectEx(v2, 0x1F4u, 0);
    v12 = v2;
    v11 = v5;
    IsLocked = Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked(&v11);
    if ( IsLocked )
    {
      v7 = (__int64 *)*((_QWORD *)this + 11);
      v8 = &v7[*((_QWORD *)this + 12)];
      if ( v7 != v8 )
      {
        do
        {
          if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)*v7 + 176LL))(*v7) )
            AddEntryToArray(&v13, v7);
          ++v7;
        }
        while ( v7 != v8 );
        v3 = v14;
        v4 = v13;
      }
    }
    if ( IsLocked )
    {
      if ( !ReleaseMutex(v2) )
      {
        LastError = GetLastError();
        if ( LastError > 0 )
          LastError = (unsigned __int16)LastError | 0x80070000;
        RaiseException(LastError, 1u, 0, 0LL);
        JUMPOUT(0x180120A05LL);
      }
      v12 = 0LL;
    }
    if ( !v3 )
      break;
    v9 = &v4[v3];
    while ( v4 != v9 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 168LL))(*v4);
      ++v4;
    }
    CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::RemoveAll(&v13);
  }
  CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::RemoveAll(&v13);
}
