/*
 * XREFs of ?SubscribeToServices@CImmersiveMonitorNotificationServiceProxy@@EEAAJPEAUIServiceProvider@@@Z @ 0x180136B10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Register@CImmersiveMonitorManager@@EEAAJPEAUIImmersiveMonitorNotification@@PEAK@Z @ 0x1800743B0 (-Register@CImmersiveMonitorManager@@EEAAJPEAUIImmersiveMonitorNotification@@PEAK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveMonitorNotificationServiceProxy::SubscribeToServices(
        CImmersiveMonitorNotificationServiceProxy *this,
        struct IServiceProvider *a2)
{
  struct IUnknown *v4; // rdi
  int v5; // ebx
  unsigned int *v6; // r8
  __int64 (__fastcall *v7)(CImmersiveMonitorManager *, struct IUnknown *, unsigned int *); // rax
  int v8; // eax
  CImmersiveMonitorManager *v10; // [rsp+58h] [rbp+10h] BYREF

  v4 = 0LL;
  v10 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v10);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, CImmersiveMonitorManager **))a2->QueryService)(
         a2,
         &SID_IImmersiveMonitorService,
         &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
         &v10);
  if ( v5 >= 0 )
  {
    if ( this != (CImmersiveMonitorNotificationServiceProxy *)56 )
      v4 = (struct IUnknown *)((char *)this + 56);
    v6 = (unsigned int *)((char *)this + 128);
    v7 = *(__int64 (__fastcall **)(CImmersiveMonitorManager *, struct IUnknown *, unsigned int *))(*(_QWORD *)v10 + 24LL);
    if ( v7 == CImmersiveMonitorManager::Register )
      v8 = CImmersiveMonitorManager::Register(v10, v4, v6);
    else
      v8 = v7(v10, v4, v6);
    v5 = v8;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v10);
  return (unsigned int)v5;
}
