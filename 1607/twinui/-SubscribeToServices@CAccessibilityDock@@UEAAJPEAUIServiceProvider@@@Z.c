/*
 * XREFs of ?SubscribeToServices@CAccessibilityDock@@UEAAJPEAUIServiceProvider@@@Z @ 0x180137750
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Register@CImmersiveMonitorManager@@EEAAJPEAUIImmersiveMonitorNotification@@PEAK@Z @ 0x1800743B0 (-Register@CImmersiveMonitorManager@@EEAAJPEAUIImmersiveMonitorNotification@@PEAK@Z.c)
 *     ?Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z @ 0x18010ADA0 (-Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ @ 0x180135FD0 (-InternalRelease@-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAccessibilityDock::SubscribeToServices(CAccessibilityDock *this, struct IServiceProvider *a2)
{
  struct IImmersiveShellHookNotification *v4; // rbx
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rax
  int v6; // edi
  struct IUnknown *v7; // rdx
  unsigned int *v8; // r8
  __int64 (__fastcall *v9)(CImmersiveMonitorManager *, struct IUnknown *, unsigned int *); // rax
  int v10; // eax
  IServiceProvider_vtbl *v11; // rax
  __int64 (__fastcall *v12)(CImmersiveShellHookService *, const unsigned __int64 *, unsigned int, struct IImmersiveShellHookNotification *, unsigned int *); // rax
  int v13; // eax
  CImmersiveShellHookService *v15; // [rsp+68h] [rbp+10h] BYREF
  CImmersiveMonitorManager *v16; // [rsp+70h] [rbp+18h] BYREF
  unsigned __int64 v17; // [rsp+78h] [rbp+20h] BYREF

  v4 = 0LL;
  QueryService = a2->QueryService;
  v16 = 0LL;
  v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, CImmersiveMonitorManager **))QueryService)(
         a2,
         &SID_IImmersiveMonitorService,
         &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
         &v16);
  if ( v6 >= 0 )
  {
    v7 = (struct IUnknown *)((char *)this + 56);
    if ( this == (CAccessibilityDock *)16 )
      v7 = 0LL;
    v8 = (unsigned int *)((char *)this + 92);
    v9 = *(__int64 (__fastcall **)(CImmersiveMonitorManager *, struct IUnknown *, unsigned int *))(*(_QWORD *)v16 + 24LL);
    if ( v9 == CImmersiveMonitorManager::Register )
      v10 = CImmersiveMonitorManager::Register(v16, v7, v8);
    else
      v10 = v9(v16, v7, v8);
    v6 = v10;
    if ( v10 >= 0 )
    {
      v11 = a2->__vftable;
      v15 = 0LL;
      v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, CImmersiveShellHookService **))v11->QueryService)(
             a2,
             &SID_ImmersiveShellHookService,
             &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
             &v15);
      if ( v6 >= 0 )
      {
        v17 = 2LL;
        if ( this != (CAccessibilityDock *)16 )
          v4 = (CAccessibilityDock *)((char *)this + 72);
        v12 = *(__int64 (__fastcall **)(CImmersiveShellHookService *, const unsigned __int64 *, unsigned int, struct IImmersiveShellHookNotification *, unsigned int *))(*(_QWORD *)v15 + 24LL);
        if ( v12 == CImmersiveShellHookService::Register )
          v13 = CImmersiveShellHookService::Register(v15, &v17, 1u, v4, (unsigned int *)this + 24);
        else
          v13 = ((__int64 (__fastcall *)(CImmersiveShellHookService *, unsigned __int64 *, __int64, struct IImmersiveShellHookNotification *))v12)(
                  v15,
                  &v17,
                  1LL,
                  v4);
        v6 = v13;
      }
      Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease((__int64 *)&v15);
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v16);
  return (unsigned int)v6;
}
