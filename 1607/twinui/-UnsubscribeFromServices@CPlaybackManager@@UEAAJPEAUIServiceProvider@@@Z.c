/*
 * XREFs of ?UnsubscribeFromServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1804A65C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?UnregisterAppCrusherNotification@CPlaybackManager@@AEAAXPEAUIServiceProvider@@@Z @ 0x1804A6464 (-UnregisterAppCrusherNotification@CPlaybackManager@@AEAAXPEAUIServiceProvider@@@Z.c)
 *     ?UnregisterApplicationNotification@CPlaybackManager@@AEAAXPEAUIServiceProvider@@@Z @ 0x1804A64F0 (-UnregisterApplicationNotification@CPlaybackManager@@AEAAXPEAUIServiceProvider@@@Z.c)
 *     ?UnregisterSessionIdleNotification@CPlaybackManager@@AEAAXXZ @ 0x1804A657C (-UnregisterSessionIdleNotification@CPlaybackManager@@AEAAXXZ.c)
 */

__int64 __fastcall CPlaybackManager::UnsubscribeFromServices(CPlaybackManager *this, struct IServiceProvider *a2)
{
  CPlaybackManager *v2; // rdi
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 v9; // [rsp+40h] [rbp+18h] BYREF

  v2 = (CPlaybackManager *)((char *)this - 32);
  CPlaybackManager::UnregisterApplicationNotification((CPlaybackManager *)((char *)this - 32), a2);
  CPlaybackManager::UnregisterAppCrusherNotification(v2, a2);
  CPlaybackManager::UnregisterSessionIdleNotification(v2);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 184));
  v5 = *((_QWORD *)this + 16);
  *((_QWORD *)this + 16) = 0LL;
  v9 = v5;
  v6 = *((_QWORD *)this + 17);
  *((_QWORD *)this + 17) = 0LL;
  v8 = v6;
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 184));
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v8);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v9);
  return 0LL;
}
