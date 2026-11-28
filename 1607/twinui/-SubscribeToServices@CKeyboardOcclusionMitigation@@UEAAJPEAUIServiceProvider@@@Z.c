/*
 * XREFs of ?SubscribeToServices@CKeyboardOcclusionMitigation@@UEAAJPEAUIServiceProvider@@@Z @ 0x18010AAE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RegisterForIHMChanges@CInputHostLayout@@UEAAJPEAUIInputHostLayoutChanges@@PEAK@Z @ 0x1800F9860 (-RegisterForIHMChanges@CInputHostLayout@@UEAAJPEAUIInputHostLayoutChanges@@PEAK@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x180102884 (-InternalRelease@-$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z @ 0x18010ADA0 (-Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ @ 0x180135FD0 (-InternalRelease@-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x180187088 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CKeyboardOcclusionMitigation::SubscribeToServices(
        CKeyboardOcclusionMitigation *this,
        struct IServiceProvider *a2)
{
  int v4; // ebx
  struct IUnknown *v5; // rdx
  unsigned int *v6; // r8
  __int64 (__fastcall *v7)(RTL_SRWLOCK *, struct IUnknown *, unsigned int *); // rax
  int v8; // eax
  int v9; // ebx
  struct IImmersiveShellHookNotification *v10; // r9
  int (*v11)(CImmersiveShellHookService *__hidden, const unsigned __int64 *const, unsigned int, struct IImmersiveShellHookNotification *, unsigned int *); // rax
  int v12; // eax
  unsigned int *v14; // [rsp+20h] [rbp-10h]
  CImmersiveShellHookService *v15; // [rsp+50h] [rbp+20h] BYREF

  LODWORD(v15) = 1;
  SHRegGetBOOLWithREGSAM(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\KeyboardOcclusionMitigation",
    L"Enabled",
    0,
    (int *)&v15);
  if ( (_DWORD)v15 )
  {
    v15 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v15);
    v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, CImmersiveShellHookService **))a2->QueryService)(
           a2,
           &SID_InputHostLayout,
           &GUID_3a67c20b_df2d_4437_a761_0c41b441ac25,
           &v15);
    if ( v4 >= 0 )
    {
      if ( this )
        v5 = (struct IUnknown *)((char *)this + 48);
      else
        v5 = 0LL;
      v6 = (unsigned int *)((char *)this + 72);
      v7 = *(__int64 (__fastcall **)(RTL_SRWLOCK *, struct IUnknown *, unsigned int *))(*(_QWORD *)v15 + 24LL);
      if ( v7 == CInputHostLayout::RegisterForIHMChanges )
        v8 = CInputHostLayout::RegisterForIHMChanges((RTL_SRWLOCK *)v15, v5, v6);
      else
        v8 = v7((RTL_SRWLOCK *)v15, v5, v6);
      v4 = v8;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v15);
    if ( v4 >= 0 )
    {
      v15 = 0LL;
      Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(&v15);
      v9 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, CImmersiveShellHookService **))a2->QueryService)(
             a2,
             &SID_ImmersiveShellHookService,
             &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
             &v15);
      if ( v9 >= 0 )
      {
        if ( this )
          v10 = (CKeyboardOcclusionMitigation *)((char *)this + 56);
        else
          v10 = 0LL;
        v14 = (unsigned int *)((char *)this + 76);
        v11 = *(int (**)(CImmersiveShellHookService *__hidden, const unsigned __int64 *const, unsigned int, struct IImmersiveShellHookNotification *, unsigned int *))(*(_QWORD *)v15 + 24LL);
        if ( v11 == CImmersiveShellHookService::Register )
          v12 = CImmersiveShellHookService::Register(v15, &qword_180642118, 2u, v10, v14);
        else
          v12 = ((__int64 (__fastcall *)(CImmersiveShellHookService *, const unsigned __int64 *, __int64, struct IImmersiveShellHookNotification *, unsigned int *))v11)(
                  v15,
                  &qword_180642118,
                  2LL,
                  v10,
                  v14);
        v9 = v12;
      }
      Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(&v15);
      if ( v9 >= 0 )
      {
        Microsoft::WRL::ComPtr<IApplicationViewCollection>::InternalRelease((__int64 *)this + 20);
        if ( ((int (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
               a2,
               &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
               &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
               (char *)this + 160) >= 0 )
        {
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 21);
          ((void (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
            a2,
            &SID_IImmersiveMonitorService,
            &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
            (char *)this + 168);
        }
      }
    }
  }
  return 0LL;
}
