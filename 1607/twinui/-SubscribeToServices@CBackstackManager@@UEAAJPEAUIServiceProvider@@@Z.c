/*
 * XREFs of ?SubscribeToServices@CBackstackManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18015B3F0
 * Callers:
 *     ?SubscribeToServices@CImmersiveProxyMonitor@@EEAAJXZ @ 0x18006EC10 (-SubscribeToServices@CImmersiveProxyMonitor@@EEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryService@CImmersiveProxyMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18006F1E0 (-QueryService@CImmersiveProxyMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?Register@CApplicationManager@@UEAAJPEAUIImmersiveApplicationNotification@@PEAK@Z @ 0x18007D480 (-Register@CApplicationManager@@UEAAJPEAUIImmersiveApplicationNotification@@PEAK@Z.c)
 *     ?RegisterForDesktopVisibilityChanges@CImmersiveMode@@UEAAJW4DESKTOP_VISIBILITY_NOTIFICATION_TYPE@@PEAUIDesktopVisibilityChangesNotification@@PEAK@Z @ 0x1800B8100 (-RegisterForDesktopVisibilityChanges@CImmersiveMode@@UEAAJW4DESKTOP_VISIBILITY_NOTIFICATION_TYPE.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBackstackManager::SubscribeToServices(CBackstackManager *this, struct IServiceProvider *a2)
{
  void **v2; // rbx
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rax
  int Service; // eax
  struct IUnknown *v7; // rbx
  int v8; // edi
  HRESULT (__cdecl *v9)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rax
  int v10; // eax
  struct IUnknown *v11; // rdx
  unsigned int *v12; // r8
  __int64 (__fastcall *v13)(CApplicationManager *, struct IUnknown *, unsigned int *); // rax
  int v14; // eax
  HRESULT (__cdecl *v15)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rax
  int v16; // eax
  unsigned int *v17; // r9
  __int64 (__fastcall *v18)(CApplicationManager *, unsigned int, struct IUnknown *, unsigned int *); // rax
  int v19; // eax
  CApplicationManager *v21; // [rsp+50h] [rbp+20h] BYREF

  v2 = (void **)((char *)this + 96);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 12);
  QueryService = a2->QueryService;
  if ( (char *)QueryService == (char *)CImmersiveProxyMonitor::QueryService )
    Service = CImmersiveProxyMonitor::QueryService(
                (CImmersiveProxyMonitor *)a2,
                &IID_IImmersiveApplicationManager,
                &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
                v2);
  else
    Service = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, void **))QueryService)(
                a2,
                &IID_IImmersiveApplicationManager,
                &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
                v2);
  v7 = 0LL;
  v8 = Service;
  if ( Service >= 0 )
  {
    v21 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v21);
    v9 = a2->QueryService;
    if ( (char *)v9 == (char *)CImmersiveProxyMonitor::QueryService )
      v10 = CImmersiveProxyMonitor::QueryService(
              (CImmersiveProxyMonitor *)a2,
              &IID_IImmersiveApplicationNotificationService,
              &GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
              (void **)&v21);
    else
      v10 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, CApplicationManager **))v9)(
              a2,
              &IID_IImmersiveApplicationNotificationService,
              &GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
              &v21);
    v8 = v10;
    if ( v10 >= 0 )
    {
      v11 = (struct IUnknown *)((char *)this + 64);
      if ( this == (CBackstackManager *)16 )
        v11 = 0LL;
      v12 = (unsigned int *)((char *)this + 112);
      v13 = *(__int64 (__fastcall **)(CApplicationManager *, struct IUnknown *, unsigned int *))(*(_QWORD *)v21 + 24LL);
      if ( v13 == CApplicationManager::Register )
        v14 = CApplicationManager::Register(v21, v11, v12);
      else
        v14 = v13(v21, v11, v12);
      v8 = v14;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v21);
    if ( v8 >= 0 )
    {
      v21 = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v21);
      v15 = a2->QueryService;
      if ( (char *)v15 == (char *)CImmersiveProxyMonitor::QueryService )
        v16 = CImmersiveProxyMonitor::QueryService(
                (CImmersiveProxyMonitor *)a2,
                &IID_IImmersiveSystemMode,
                &GUID_2af0421a_a7bc_4b7e_be85_7e17c0ffee84,
                (void **)&v21);
      else
        v16 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, CApplicationManager **))v15)(
                a2,
                &IID_IImmersiveSystemMode,
                &GUID_2af0421a_a7bc_4b7e_be85_7e17c0ffee84,
                &v21);
      v8 = v16;
      if ( v16 >= 0 )
      {
        if ( this != (CBackstackManager *)16 )
          v7 = (struct IUnknown *)((char *)this + 72);
        v17 = (unsigned int *)((char *)this + 116);
        v18 = *(__int64 (__fastcall **)(CApplicationManager *, unsigned int, struct IUnknown *, unsigned int *))(*(_QWORD *)v21 + 32LL);
        if ( (char *)v18 == (char *)CImmersiveMode::RegisterForDesktopVisibilityChanges )
          v19 = CImmersiveMode::RegisterForDesktopVisibilityChanges(v21, 1u, v7, v17);
        else
          v19 = v18(v21, 1u, v7, v17);
        v8 = v19;
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v21);
    }
  }
  return (unsigned int)v8;
}
