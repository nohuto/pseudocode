/*
 * XREFs of ?SubscribeToServices@CImmersiveShellNotifier@@EEAAJPEAUIServiceProvider@@@Z @ 0x18016E950
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Register@CImmersiveMonitorManager@@EEAAJPEAUIImmersiveMonitorNotification@@PEAK@Z @ 0x1800743B0 (-Register@CImmersiveMonitorManager@@EEAAJPEAUIImmersiveMonitorNotification@@PEAK@Z.c)
 *     ?RegisterForDesktopVisibilityChanges@CImmersiveMode@@UEAAJW4DESKTOP_VISIBILITY_NOTIFICATION_TYPE@@PEAUIDesktopVisibilityChangesNotification@@PEAK@Z @ 0x1800B8100 (-RegisterForDesktopVisibilityChanges@CImmersiveMode@@UEAAJW4DESKTOP_VISIBILITY_NOTIFICATION_TYPE.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveShellNotifier::SubscribeToServices(
        CImmersiveShellNotifier *this,
        struct IServiceProvider *a2)
{
  int v4; // ebx
  struct IUnknown *v5; // rdx
  unsigned int *v6; // r8
  __int64 (__fastcall *v7)(CImmersiveMonitorManager *, struct IUnknown *, unsigned int *); // rax
  int v8; // eax
  char *v9; // r15
  struct IUnknown *v10; // r8
  _QWORD *v11; // rcx
  unsigned int *v12; // r9
  __int64 (__fastcall *v13)(_QWORD *, unsigned int, struct IUnknown *, unsigned int *); // rax
  int v14; // eax
  CImmersiveMonitorManager *v16; // [rsp+58h] [rbp+10h] BYREF

  v16 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v16);
  v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, CImmersiveMonitorManager **))a2->QueryService)(
         a2,
         &SID_IImmersiveMonitorService,
         &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
         &v16);
  if ( v4 >= 0 )
  {
    v5 = this == (CImmersiveShellNotifier *)16 ? 0LL : (struct IUnknown *)((char *)this + 48);
    v6 = (unsigned int *)((char *)this + 76);
    v7 = *(__int64 (__fastcall **)(CImmersiveMonitorManager *, struct IUnknown *, unsigned int *))(*(_QWORD *)v16 + 24LL);
    v8 = v7 == CImmersiveMonitorManager::Register ? CImmersiveMonitorManager::Register(v16, v5, v6) : v7(v16, v5, v6);
    v4 = v8;
    if ( v8 >= 0 )
    {
      v9 = (char *)this + 80;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 10);
      v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
             a2,
             &SID_GlobalDesktopVisibilityService,
             &GUID_2af0421a_a7bc_4b7e_be85_7e17c0ffee84,
             (char *)this + 80);
      if ( v4 >= 0 )
      {
        if ( this == (CImmersiveShellNotifier *)16 )
          v10 = 0LL;
        else
          v10 = (struct IUnknown *)((char *)this + 56);
        v11 = *(_QWORD **)v9;
        v12 = (unsigned int *)((char *)this + 72);
        v13 = *(__int64 (__fastcall **)(_QWORD *, unsigned int, struct IUnknown *, unsigned int *))(**(_QWORD **)v9
                                                                                                  + 32LL);
        if ( v13 == CImmersiveMode::RegisterForDesktopVisibilityChanges )
          v14 = CImmersiveMode::RegisterForDesktopVisibilityChanges(v11, 1u, v10, v12);
        else
          v14 = v13(v11, 1u, v10, v12);
        v4 = v14;
        if ( v14 >= 0 )
        {
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 11);
          v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
                 a2,
                 &SID_IImmersiveMonitorService,
                 &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                 (char *)this + 88);
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v16);
  return (unsigned int)v4;
}
