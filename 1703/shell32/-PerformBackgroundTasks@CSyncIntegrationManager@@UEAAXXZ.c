/*
 * XREFs of ?PerformBackgroundTasks@CSyncIntegrationManager@@UEAAXXZ @ 0x180002EC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_DispatchNotifications@CSyncIntegrationManager@@AEAAXXZ @ 0x180003048 (-_DispatchNotifications@CSyncIntegrationManager@@AEAAXXZ.c)
 *     ?_UpdateItems@CSyncIntegrationManager@@AEAAXXZ @ 0x180003258 (-_UpdateItems@CSyncIntegrationManager@@AEAAXXZ.c)
 *     ?IsLocked@?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QEBA_NXZ @ 0x180004340 (-IsLocked@-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrapp.c)
 *     ?Attach@?$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVCThread@ComTaskPool@Internal@Windows@@@Z @ 0x180026A44 (-Attach@-$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVCThread@ComTask.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180048278 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CSyncIntegrationManager::PerformBackgroundTasks(CSyncIntegrationManager *this)
{
  void *v1; // rdi
  __int64 v3; // rdx
  int LastError; // eax
  DWORD v5; // [rsp+20h] [rbp-18h] BYREF
  void *v6; // [rsp+28h] [rbp-10h]
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  v1 = (void *)*((_QWORD *)this + 20);
  v7 = 0LL;
  v6 = v1;
  v5 = WaitForSingleObjectEx(v1, 0x1F4u, 0);
  if ( (unsigned __int8)Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked(&v5) )
  {
    v3 = *((_QWORD *)this + 17);
    *((_QWORD *)this + 17) = 0LL;
    Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CThread>::Attach(&v7, v3);
    *((_BYTE *)this + 144) = 0;
    if ( !ReleaseMutex(v1) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      RaiseException(LastError, 1u, 0, 0LL);
      JUMPOUT(0x180120630LL);
    }
  }
  CSyncIntegrationManager::_UpdateItems((CSyncIntegrationManager *)((char *)this - 8));
  CSyncIntegrationManager::_DispatchNotifications((CSyncIntegrationManager *)((char *)this - 8));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v7);
}
