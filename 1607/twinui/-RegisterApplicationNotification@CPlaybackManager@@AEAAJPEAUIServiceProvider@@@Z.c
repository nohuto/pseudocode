/*
 * XREFs of ?RegisterApplicationNotification@CPlaybackManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x180127580
 * Callers:
 *     ?SubscribeToServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1801274C0 (-SubscribeToServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Register@CApplicationManager@@UEAAJPEAUIImmersiveApplicationNotification@@PEAK@Z @ 0x18007D480 (-Register@CApplicationManager@@UEAAJPEAUIImmersiveApplicationNotification@@PEAK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPlaybackManager::RegisterApplicationNotification(
        CPlaybackManager *this,
        struct IServiceProvider *a2)
{
  int v2; // ebx
  unsigned int *v3; // rdi
  struct IUnknown *v6; // rdx
  __int64 (__fastcall *v7)(CApplicationManager *, struct IUnknown *, unsigned int *); // rax
  int v8; // eax
  CApplicationManager *v10; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  v3 = (unsigned int *)((char *)this + 184);
  if ( !*((_DWORD *)this + 46) )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v10);
    v2 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, CApplicationManager **))a2->QueryService)(
           a2,
           &IID_IImmersiveApplicationNotificationService,
           &GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
           &v10);
    if ( v2 >= 0 )
    {
      v6 = (struct IUnknown *)((char *)this + 104);
      v7 = *(__int64 (__fastcall **)(CApplicationManager *, struct IUnknown *, unsigned int *))(*(_QWORD *)v10 + 24LL);
      if ( v7 == CApplicationManager::Register )
        v8 = CApplicationManager::Register(v10, v6, v3);
      else
        v8 = v7(v10, v6, v3);
      v2 = v8;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v10);
  }
  return (unsigned int)v2;
}
