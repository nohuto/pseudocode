/*
 * XREFs of ?PerformBackgroundTasks@CSyncIntegrationManager@@UEAAXXZ @ 0x180026060
 * Callers:
 *     <none>
 * Callees:
 *     ?_DispatchNotifications@CSyncIntegrationManager@@AEAAXXZ @ 0x180025F64 (-_DispatchNotifications@CSyncIntegrationManager@@AEAAXXZ.c)
 *     ?_UpdateItems@CSyncIntegrationManager@@AEAAXXZ @ 0x18002630C (-_UpdateItems@CSyncIntegrationManager@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18003096C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsLocked@?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QEBA_NXZ @ 0x180032308 (-IsLocked@-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrapp.c)
 *     ?Attach@?$ComPtr@VStartPinUnpinContextMenu@@@WRL@Microsoft@@QEAAXPEAVStartPinUnpinContextMenu@@@Z @ 0x18007C000 (-Attach@-$ComPtr@VStartPinUnpinContextMenu@@@WRL@Microsoft@@QEAAXPEAVStartPinUnpinContextMenu@@@.c)
 *     ?Lock@Mutex@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@K@Z @ 0x18009087C (-Lock@Mutex@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrapp.c)
 */

void __fastcall CSyncIntegrationManager::PerformBackgroundTasks(CSyncIntegrationManager *this)
{
  __int64 v2; // rdx
  int LastError; // eax
  int v4; // [rsp+20h] [rbp-18h] BYREF
  HANDLE hMutex; // [rsp+28h] [rbp-10h]
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = 0LL;
  Microsoft::WRL::Wrappers::Mutex::Lock((char *)this + 152, &v4, 500LL);
  if ( (unsigned __int8)Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked(&v4) )
  {
    v2 = *((_QWORD *)this + 17);
    *((_QWORD *)this + 17) = 0LL;
    Microsoft::WRL::ComPtr<StartPinUnpinContextMenu>::Attach(&v6, v2);
    *((_BYTE *)this + 144) = 0;
  }
  if ( hMutex && (v4 & 0xFFFFFF7F) == 0 && !ReleaseMutex(hMutex) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    RaiseException(LastError, 1u, 0, 0LL);
    JUMPOUT(0x180243418LL);
  }
  CSyncIntegrationManager::_UpdateItems((CSyncIntegrationManager *)((char *)this - 8));
  CSyncIntegrationManager::_DispatchNotifications((CSyncIntegrationManager *)((char *)this - 8));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v6);
}
