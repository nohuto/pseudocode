/*
 * XREFs of ?PerformBackgroundTasks@CSyncIntegrationManager@@UEAAXXZ @ 0x18000F5B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_DispatchNotifications@CSyncIntegrationManager@@AEAAXXZ @ 0x18000F0F8 (-_DispatchNotifications@CSyncIntegrationManager@@AEAAXXZ.c)
 *     ?_UpdateItems@CSyncIntegrationManager@@AEAAXXZ @ 0x18000F1EC (-_UpdateItems@CSyncIntegrationManager@@AEAAXXZ.c)
 *     ?Attach@?$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVCThread@ComTaskPool@Internal@Windows@@@Z @ 0x180011D90 (-Attach@-$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVCThread@ComTask.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18009253C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CSyncIntegrationManager::PerformBackgroundTasks(CSyncIntegrationManager *this)
{
  void *v1; // rdi
  DWORD v3; // eax
  DWORD v4; // esi
  __int64 v5; // rdx
  int LastError; // eax
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = (void *)*((_QWORD *)this + 22);
  v7 = 0LL;
  v3 = WaitForSingleObjectEx(v1, 0x1F4u, 0);
  v4 = v3;
  if ( v1 )
  {
    if ( (v3 & 0xFFFFFF7F) == 0 )
    {
      v5 = *((_QWORD *)this + 19);
      *((_QWORD *)this + 19) = 0LL;
      Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CThread>::Attach(&v7, v5);
      *((_BYTE *)this + 160) = 0;
    }
    if ( (v4 & 0xFFFFFF7F) == 0 && !ReleaseMutex(v1) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      RaiseException(LastError, 1u, 0, 0LL);
      JUMPOUT(0x180146472LL);
    }
  }
  CSyncIntegrationManager::_UpdateItems((CSyncIntegrationManager *)((char *)this - 8));
  CSyncIntegrationManager::_DispatchNotifications((CSyncIntegrationManager *)((char *)this - 8));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v7);
}
