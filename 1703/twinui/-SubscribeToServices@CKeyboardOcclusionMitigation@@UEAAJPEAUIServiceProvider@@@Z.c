/*
 * XREFs of ?SubscribeToServices@CKeyboardOcclusionMitigation@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800A1DF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z @ 0x1800591C0 (-Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A3958 (-InternalRelease@-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RegisterForIHMChanges@CInputHostLayout@@UEAAJPEAUIInputHostLayoutChanges@@PEAK@Z @ 0x1800A3B90 (-RegisterForIHMChanges@CInputHostLayout@@UEAAJPEAUIInputHostLayoutChanges@@PEAK@Z.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800B4CA8 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CKeyboardOcclusionMitigation::SubscribeToServices(
        CKeyboardOcclusionMitigation *this,
        IServiceProvider *pServiceProvider)
{
  int v4; // ebx
  unsigned int *p_dwIHMCookie; // r8
  IInputHostLayoutChanges *v6; // rdx
  HRESULT (__fastcall *Register)(IImmersiveShellHookService *, const unsigned __int64 *const, unsigned int, IImmersiveShellHookNotification *, unsigned int *); // rax
  HRESULT v8; // eax
  int v9; // ebx
  IImmersiveShellHookNotification *v10; // r9
  HRESULT (__fastcall *v11)(IImmersiveShellHookService *, const unsigned __int64 *const, unsigned int, IImmersiveShellHookNotification *, unsigned int *); // rax
  int v12; // eax
  Microsoft::WRL::ComPtr<IImmersiveShellHookService> spShellHookService; // [rsp+50h] [rbp+20h] BYREF

  LODWORD(spShellHookService.ptr_) = 1;
  SHRegGetBOOLWithREGSAM(
    (HKEY__ *)0xFFFFFFFF80000001LL,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\KeyboardOcclusionMitigation",
    L"Enabled",
    0,
    (int *)&spShellHookService);
  if ( LODWORD(spShellHookService.ptr_) )
  {
    spShellHookService.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spShellHookService);
    v4 = pServiceProvider->QueryService(
           pServiceProvider,
           (const _GUID *)&SID_InputHostLayout,
           &GUID_3a67c20b_df2d_4437_a761_0c41b441ac25,
           (void **)&spShellHookService);
    if ( v4 >= 0 )
    {
      p_dwIHMCookie = &this->_dwIHMCookie;
      v6 = (IInputHostLayoutChanges *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IInputHostLayoutChanges,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::Nil> >,1,0> & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
      Register = spShellHookService.ptr_->Register;
      if ( (char *)Register == (char *)CInputHostLayout::RegisterForIHMChanges )
        v8 = CInputHostLayout::RegisterForIHMChanges((CInputHostLayout *)spShellHookService.ptr_, v6, p_dwIHMCookie);
      else
        v8 = ((__int64 (__fastcall *)(IImmersiveShellHookService *, IInputHostLayoutChanges *, unsigned int *))Register)(
               spShellHookService.ptr_,
               v6,
               p_dwIHMCookie);
      v4 = v8;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spShellHookService);
    if ( v4 >= 0 )
    {
      spShellHookService.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(&spShellHookService);
      v9 = pServiceProvider->QueryService(
             pServiceProvider,
             (const _GUID *)&SID_ImmersiveShellHookService,
             &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
             (void **)&spShellHookService);
      if ( v9 >= 0 )
      {
        v10 = (IImmersiveShellHookNotification *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::Nil>,1,0> & -(__int64)(this != 0LL));
        v11 = spShellHookService.ptr_->Register;
        if ( (char *)v11 == (char *)CImmersiveShellHookService::Register )
          v12 = CImmersiveShellHookService::Register(
                  (CImmersiveShellHookService *)spShellHookService.ptr_,
                  c_rgMessages_0,
                  2u,
                  v10,
                  &this->_dwShellHookCookie);
        else
          v12 = ((__int64 (__fastcall *)(IImmersiveShellHookService *, const unsigned __int64 *, __int64, IImmersiveShellHookNotification *))v11)(
                  spShellHookService.ptr_,
                  c_rgMessages_0,
                  2LL,
                  v10);
        v9 = v12;
      }
      Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(&spShellHookService);
      if ( v9 >= 0 )
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spViewCollection);
        if ( pServiceProvider->QueryService(
               pServiceProvider,
               &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
               &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
               (void **)&this->_spViewCollection) >= 0 )
        {
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spMonitorManager);
          pServiceProvider->QueryService(
            pServiceProvider,
            (const _GUID *)&SID_IImmersiveMonitorService,
            &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
            (void **)&this->_spMonitorManager);
        }
      }
    }
  }
  return 0LL;
}
