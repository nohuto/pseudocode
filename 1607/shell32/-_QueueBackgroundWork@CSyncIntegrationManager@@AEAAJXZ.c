/*
 * XREFs of ?_QueueBackgroundWork@CSyncIntegrationManager@@AEAAJXZ @ 0x1800261EC
 * Callers:
 *     ?GetSyncStatusByIdList@CSyncIntegrationManager@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180030E20 (-GetSyncStatusByIdList@CSyncIntegrationManager@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NAEBU_tagpropert.c)
 *     ?QueueChangeNotify@CSyncIntegrationManager@@UEAAJPEAUISyncStatusCacheEntry@@@Z @ 0x18055B480 (-QueueChangeNotify@CSyncIntegrationManager@@UEAAJPEAUISyncStatusCacheEntry@@@Z.c)
 * Callees:
 *     ??$QueueTaskWithDelay@V_lambda_acceda5bcaf4fb6e0acf8085fcd58448_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@KPEAPEAUIUnknown@@$$QEAV_lambda_acceda5bcaf4fb6e0acf8085fcd58448_@@@Z @ 0x18002757C (--$QueueTaskWithDelay@V_lambda_acceda5bcaf4fb6e0acf8085fcd58448_@@@ComTaskPool@Internal@Windows@.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18003096C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsLocked@?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QEBA_NXZ @ 0x180032308 (-IsLocked@-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrapp.c)
 *     ?Attach@?$ComPtr@VStartPinUnpinContextMenu@@@WRL@Microsoft@@QEAAXPEAVStartPinUnpinContextMenu@@@Z @ 0x18007C000 (-Attach@-$ComPtr@VStartPinUnpinContextMenu@@@WRL@Microsoft@@QEAAXPEAVStartPinUnpinContextMenu@@@.c)
 *     ?Lock@Mutex@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@K@Z @ 0x18009087C (-Lock@Mutex@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrapp.c)
 */

__int64 __fastcall CSyncIntegrationManager::_QueueBackgroundWork(CSyncIntegrationManager *this)
{
  char *v1; // r14
  char v3; // si
  int v4; // edi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  int LastError; // eax
  int v10; // eax
  int v11; // [rsp+20h] [rbp-10h] BYREF
  HANDLE hMutex; // [rsp+28h] [rbp-8h]
  __int64 v13; // [rsp+50h] [rbp+20h] BYREF

  v1 = (char *)this + 160;
  v3 = 0;
  v4 = 0;
  Microsoft::WRL::Wrappers::Mutex::Lock((char *)this + 160, &v11, 500LL);
  if ( (unsigned __int8)Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked(&v11)
    && !*((_BYTE *)this + 152) )
  {
    v3 = 1;
    *((_BYTE *)this + 152) = 1;
  }
  if ( hMutex && (v11 & 0xFFFFFF7F) == 0 && !ReleaseMutex(hMutex) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    RaiseException(LastError, 1u, 0, 0LL);
    JUMPOUT(0x180243798LL);
  }
  if ( v3 )
  {
    v13 = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v13);
    v4 = Windows::Internal::ComTaskPool::QueueTaskWithDelay<_lambda_acceda5bcaf4fb6e0acf8085fcd58448_>(v6, v5, &v13);
    if ( v4 >= 0 )
    {
      Microsoft::WRL::Wrappers::Mutex::Lock(v1, &v11, 500LL);
      if ( (unsigned __int8)Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked(&v11) )
      {
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((char *)this + 144);
        v7 = v13;
        v13 = 0LL;
        Microsoft::WRL::ComPtr<StartPinUnpinContextMenu>::Attach((char *)this + 144, v7);
      }
      if ( hMutex && (v11 & 0xFFFFFF7F) == 0 && !ReleaseMutex(hMutex) )
      {
        v10 = GetLastError();
        if ( v10 > 0 )
          v10 = (unsigned __int16)v10 | 0x80070000;
        RaiseException(v10, 1u, 0, 0LL);
        JUMPOUT(0x1802437BDLL);
      }
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v13);
  }
  return (unsigned int)v4;
}
