/*
 * XREFs of ?QueueChangeNotify@CSyncIntegrationManager@@UEAAJPEAUISyncStatusCacheEntry@@@Z @ 0x180583990
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009400 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     sub_18001AEC8 @ 0x18001AEC8 (sub_18001AEC8.c)
 *     ?_QueueBackgroundWork@CSyncIntegrationManager@@AEAAJXZ @ 0x180029B78 (-_QueueBackgroundWork@CSyncIntegrationManager@@AEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IEAAKXZ @ 0x18002AE24 (-InternalRelease@-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsLocked@?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QEBA_NXZ @ 0x18002AF78 (-IsLocked@-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrapp.c)
 *     ?Lock@Mutex@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@K@Z @ 0x18002AF94 (-Lock@Mutex@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrapp.c)
 */

__int64 __fastcall CSyncIntegrationManager::QueueChangeNotify(
        CSyncIntegrationManager *this,
        struct ISyncStatusCacheEntry *a2)
{
  int v3; // ebx
  int LastError; // eax
  _BYTE v6[8]; // [rsp+20h] [rbp-18h] BYREF
  HANDLE hMutex; // [rsp+28h] [rbp-10h]
  struct ISyncStatusCacheEntry *v8; // [rsp+40h] [rbp+8h] BYREF

  v8 = a2;
  v3 = -2147467259;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v8);
  Microsoft::WRL::Wrappers::Mutex::Lock((__int64)this + 152, (__int64)v6, 0x1F4u);
  if ( Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked((__int64)v6) )
  {
    v3 = sub_18001AEC8((_QWORD *)this + 10, (__int64 *)&v8);
    if ( !ReleaseMutex(hMutex) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      RaiseException(LastError, 1u, 0, 0LL);
      __debugbreak();
    }
  }
  Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease((__int64 *)&v8);
  if ( v3 >= 0 )
    return (unsigned int)CSyncIntegrationManager::_QueueBackgroundWork((CSyncIntegrationManager *)((char *)this - 8));
  return (unsigned int)v3;
}
