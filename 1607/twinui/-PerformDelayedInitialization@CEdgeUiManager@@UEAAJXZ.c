/*
 * XREFs of ?PerformDelayedInitialization@CEdgeUiManager@@UEAAJXZ @ 0x18006FF00
 * Callers:
 *     ?PerformDelayedInitialization@CImmersiveMonitor@@EEAAJXZ @ 0x180072B60 (-PerformDelayedInitialization@CImmersiveMonitor@@EEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DD69C (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIActionCenterExperienceManager@Experience@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIActionCenterExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800DD734 (--$As@UIActionCenterExperienceManager@Experience@Shell@Internal@Windows@@@-$ComPtr@UIInspectable.c)
 *     ?RegisterForLayoutChanges@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutChanges@@PEAK@Z @ 0x1800E2DE0 (-RegisterForLayoutChanges@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutChanges@@PEAK@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z @ 0x18010ADA0 (-Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z.c)
 *     ?GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801154B0 (-GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ @ 0x180135FD0 (-InternalRelease@-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiManager::PerformDelayedInitialization(IUnknown **this)
{
  HRESULT Service; // ebx
  struct IImmersiveLayoutChanges *v3; // r8
  unsigned int *v4; // r9
  __int64 (__fastcall *v5)(CLayoutManager *__hidden, unsigned int, struct IImmersiveLayoutChanges *, unsigned int *); // rax
  int v6; // eax
  struct IImmersiveLayoutChanges *v7; // r8
  unsigned int *v8; // r9
  __int64 (__fastcall *v9)(CLayoutManager *__hidden, unsigned int, struct IImmersiveLayoutChanges *, unsigned int *); // rax
  int v10; // eax
  struct IImmersiveShellHookNotification *v11; // r9
  HRESULT (__stdcall *GetIids)(IInspectable *, ULONG *, IID **); // rax
  int v13; // eax
  CShellExperienceManagerFactory *v14; // rbx
  int (*v15)(CShellExperienceManagerFactory *__hidden, HSTRING, struct IInspectable **); // rax
  int ExperienceManager; // eax
  unsigned int *v18; // [rsp+20h] [rbp-50h]
  struct IInspectable *v19; // [rsp+30h] [rbp-40h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-38h] BYREF
  CShellExperienceManagerFactory *v21; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF
  HSTRING v23; // [rsp+60h] [rbp-10h]

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  Service = IUnknown_QueryService(
              *(this - 1),
              (const GUID *const)&SID_ImmersiveLayout,
              &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
              &ppvOut);
  if ( Service >= 0 )
  {
    v3 = this == (IUnknown **)16 ? 0LL : (struct IImmersiveLayoutChanges *)(this + 9);
    v4 = (unsigned int *)(this + 18);
    v5 = *(__int64 (__fastcall **)(CLayoutManager *__hidden, unsigned int, struct IImmersiveLayoutChanges *, unsigned int *))(*(_QWORD *)ppvOut + 40LL);
    v6 = v5 == CLayoutManager::RegisterForLayoutChanges
       ? CLayoutManager::RegisterForLayoutChanges((CLayoutManager *)ppvOut, 0xAu, v3, v4)
       : v5((CLayoutManager *)ppvOut, 10u, v3, v4);
    Service = v6;
    if ( v6 >= 0 )
    {
      v7 = this == (IUnknown **)16 ? 0LL : (struct IImmersiveLayoutChanges *)(this + 9);
      v8 = (unsigned int *)this + 37;
      v9 = *(__int64 (__fastcall **)(CLayoutManager *__hidden, unsigned int, struct IImmersiveLayoutChanges *, unsigned int *))(*(_QWORD *)ppvOut + 40LL);
      v10 = v9 == CLayoutManager::RegisterForLayoutChanges
          ? CLayoutManager::RegisterForLayoutChanges((CLayoutManager *)ppvOut, 7u, v7, v8)
          : v9((CLayoutManager *)ppvOut, 7u, v7, v8);
      Service = v10;
      if ( v10 >= 0 )
      {
        v19 = 0LL;
        Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(&v19);
        Service = IUnknown_QueryService(
                    *(this - 1),
                    (const GUID *const)&SID_ImmersiveShellHookService,
                    &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
                    (void **)&v19);
        if ( Service >= 0 )
        {
          if ( this == (IUnknown **)16 )
            v11 = 0LL;
          else
            v11 = (struct IImmersiveShellHookNotification *)(this + 6);
          v18 = (unsigned int *)(this + 17);
          GetIids = v19->lpVtbl->GetIids;
          if ( (char *)GetIids == (char *)CImmersiveShellHookService::Register )
            v13 = CImmersiveShellHookService::Register(
                    (CImmersiveShellHookService *)v19,
                    &qword_180642108,
                    2u,
                    v11,
                    v18);
          else
            v13 = ((__int64 (__fastcall *)(struct IInspectable *, const unsigned __int64 *, __int64, struct IImmersiveShellHookNotification *, unsigned int *))GetIids)(
                    v19,
                    &qword_180642108,
                    2LL,
                    v11,
                    v18);
          Service = v13;
        }
        Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(&v19);
        if ( Service >= 0 && !this[61] )
        {
          v21 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
          Service = IUnknown_QueryService(
                      *(this - 1),
                      &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
                      &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
                      (void **)&v21);
          if ( Service >= 0 )
          {
            v19 = 0LL;
            v14 = v21;
            Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v19);
            v23 = 0LL;
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(
              &hstringHeader,
              L"Windows.Internal.ShellExperience.ActionCenter",
              0x2Eu,
              0x2Du);
            v15 = *(int (**)(CShellExperienceManagerFactory *__hidden, HSTRING, struct IInspectable **))(*(_QWORD *)v14 + 48LL);
            if ( v15 == CShellExperienceManagerFactory::GetExperienceManager )
              ExperienceManager = CShellExperienceManagerFactory::GetExperienceManager(v14, v23, &v19);
            else
              ExperienceManager = ((__int64 (__fastcall *)(CShellExperienceManagerFactory *, HSTRING, struct IInspectable **))v15)(
                                    v14,
                                    v23,
                                    &v19);
            Service = ExperienceManager;
            if ( ExperienceManager >= 0 )
              Service = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::Experience::IActionCenterExperienceManager>(
                          &v19,
                          this + 60);
            Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v19);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)Service;
}
