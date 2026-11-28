/*
 * XREFs of ?RegisterSessionIdleNotification@CPlaybackManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x18012740C
 * Callers:
 *     ?SubscribeToServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1801274C0 (-SubscribeToServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Register@CImmersiveSessionIdleDetector@@UEAAJPEAUIImmersiveSessionIdleNotification@@PEAK@Z @ 0x1801067C0 (-Register@CImmersiveSessionIdleDetector@@UEAAJPEAUIImmersiveSessionIdleNotification@@PEAK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPlaybackManager::RegisterSessionIdleNotification(
        CPlaybackManager *this,
        struct IServiceProvider *a2)
{
  __int64 result; // rax
  unsigned int *v3; // rbx
  char *v6; // rsi
  CImmersiveSessionIdleDetector *v7; // rcx
  struct IImmersiveSessionIdleNotification *v8; // rdx
  __int64 (__fastcall *v9)(CImmersiveSessionIdleDetector *, struct IImmersiveSessionIdleNotification *, unsigned int *); // rax

  result = 0LL;
  v3 = (unsigned int *)((char *)this + 192);
  if ( !*((_DWORD *)this + 48) )
  {
    v6 = (char *)this + 168;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 21);
    result = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
               a2,
               &IID_IImmersiveSessionIdleDetector,
               &GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
               v6);
    if ( (int)result >= 0 )
    {
      v7 = *(CImmersiveSessionIdleDetector **)v6;
      v8 = (CPlaybackManager *)((char *)this + 136);
      v9 = *(__int64 (__fastcall **)(CImmersiveSessionIdleDetector *, struct IImmersiveSessionIdleNotification *, unsigned int *))(**(_QWORD **)v6 + 32LL);
      if ( v9 == CImmersiveSessionIdleDetector::Register )
        return CImmersiveSessionIdleDetector::Register(v7, v8, v3);
      else
        return v9(v7, v8, v3);
    }
  }
  return result;
}
