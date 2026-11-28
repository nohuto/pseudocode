/*
 * XREFs of ?_InitializeIAMSubcomponents@CApplicationManager@@AEAAJXZ @ 0x18007AA5C
 * Callers:
 *     ?RuntimeClassInitialize@CApplicationManager@@QEAAJXZ @ 0x18007AF78 (-RuntimeClassInitialize@CApplicationManager@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800687A4 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?AddObject@CEnumerableObjectCollection@@UEAAJPEAUIUnknown@@@Z @ 0x180076920 (-AddObject@CEnumerableObjectCollection@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800C1F38 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$MakeAndInitialize@VFrameFactory@@UIApplicationFrameFactory@@PEAUIPrivilegedPresentationOperations@@@Details@WRL@Microsoft@@YAJPEAPEAUIApplicationFrameFactory@@$$QEAPEAUIPrivilegedPresentationOperations@@@Z @ 0x1800D20E0 (--$MakeAndInitialize@VFrameFactory@@UIApplicationFrameFactory@@PEAUIPrivilegedPresentationOperat.c)
 *     ??$MakeAndInitialize@VCImmersiveWindowManager@@UIImmersiveWindowManager@@AEAPEAUIIAMServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIImmersiveWindowManager@@AEAPEAUIIAMServiceProvider@@@Z @ 0x18016B224 (--$MakeAndInitialize@VCImmersiveWindowManager@@UIImmersiveWindowManager@@AEAPEAUIIAMServiceProvi.c)
 *     ??$MakeAndInitialize@VCClassicWindowManager@@UIClassicWindowManagerPrivate@@AEAPEAUIImmersiveSystemModeInternal@@@Details@WRL@Microsoft@@YAJPEAPEAUIClassicWindowManagerPrivate@@AEAPEAUIImmersiveSystemModeInternal@@@Z @ 0x18016D06C (--$MakeAndInitialize@VCClassicWindowManager@@UIClassicWindowManagerPrivate@@AEAPEAUIImmersiveSys.c)
 *     ?s_CreateInstance@CImmersiveMode@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x18016D650 (-s_CreateInstance@CImmersiveMode@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$MakeAndInitialize@VCCharmsWindowManager@@UICharmWindowManagerInternal@@AEAPEAUIImmersiveApplicationTransitionHelper@@@Details@WRL@Microsoft@@YAJPEAPEAUICharmWindowManagerInternal@@AEAPEAUIImmersiveApplicationTransitionHelper@@@Z @ 0x180173A70 (--$MakeAndInitialize@VCCharmsWindowManager@@UICharmWindowManagerInternal@@AEAPEAUIImmersiveAppli.c)
 *     ?CreateInstance@CImmersiveApplicationTransitionHelper@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x180173B48 (-CreateInstance@CImmersiveApplicationTransitionHelper@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CApplicationFrameService_CreateInstance@@YAJPEAUIImmersiveApplicationManagerInternal@@AEBU_GUID@@PEAPEAX@Z @ 0x180176B50 (-CApplicationFrameService_CreateInstance@@YAJPEAUIImmersiveApplicationManagerInternal@@AEBU_GUID.c)
 *     ?s_CreateInstance@CRealmActivationHistory@@SAJPEAUIImmersiveApplicationManagerInternal@@AEBU_GUID@@PEAPEAX@Z @ 0x1801812A4 (-s_CreateInstance@CRealmActivationHistory@@SAJPEAUIImmersiveApplicationManagerInternal@@AEBU_GUI.c)
 *     ??$MakeAndInitialize@VCFallbackWindow@@UIFallbackWindow@@@Details@WRL@Microsoft@@YAJPEAPEAUIFallbackWindow@@@Z @ 0x1801827EC (--$MakeAndInitialize@VCFallbackWindow@@UIFallbackWindow@@@Details@WRL@Microsoft@@YAJPEAPEAUIFall.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x18018B358 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?s_CreateInstance@CRotationManagerSync@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x180194F9C (-s_CreateInstance@CRotationManagerSync@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?s_CreateInstance@CAppViewManager@@SAJPEAUIImmersiveApplicationManagerInternal@@AEBU_GUID@@PEAPEAX@Z @ 0x18019E980 (-s_CreateInstance@CAppViewManager@@SAJPEAUIImmersiveApplicationManagerInternal@@AEBU_GUID@@PEAPE.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CApplicationManager::_InitializeIAMSubcomponents(IUnknown *punkSite)
{
  IUnknown *v2; // rsi
  const struct _GUID *v3; // rdx
  int v4; // ecx
  __int64 v5; // r9
  IUnknown *v6; // rbx
  int v7; // ebx
  __int64 v8; // r9
  CEnumerableObjectCollection *v9; // rcx
  __int64 (__fastcall *v10)(CEnumerableObjectCollection *, struct IUnknown *); // rax
  int v11; // eax
  __int64 v12; // r9
  HRESULT Instance; // ebx
  int v14; // esi
  __int64 v15; // r9
  __int64 v16; // r9
  IUnknown **v17; // rsi
  IUnknown_vtbl *v18; // rcx
  __int64 v19; // r9
  __int64 v20; // r9
  int v21; // esi
  __int64 v22; // r9
  __int64 v23; // r9
  const struct _GUID *v24; // rcx
  __int64 v25; // r9
  IUnknown *v26; // rsi
  IUnknown_vtbl *v27; // rcx
  __int64 v28; // r9
  int v29; // esi
  __int64 v30; // r9
  const struct _GUID *v31; // rdx
  __int64 v32; // r9
  IUnknown_vtbl *v33; // rcx
  __int64 v34; // r9
  const struct _GUID *v35; // rdx
  IUnknown **v36; // rsi
  IUnknown_vtbl *v37; // rcx
  const struct _GUID *v38; // rdx
  IUnknown_vtbl *v39; // rcx
  __int64 (__fastcall ***Ptr)(PVOID, GUID *, struct IUnknown **); // [rsp+80h] [rbp+40h] BYREF
  struct IUnknown *v42; // [rsp+88h] [rbp+48h] BYREF
  IUnknown *v43; // [rsp+90h] [rbp+50h] BYREF

  v2 = punkSite + 64;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&punkSite[64]);
  LODWORD(Ptr) = CEnumerableObjectCollection::CreateInstance(v4, v3, (void **)&v2->__vftable);
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&Ptr,
         L"shell\\twinui\\appmanager\\lib\\appmanager.cpp",
         (const unsigned __int16 *)0x10FD,
         v5,
         0LL) )
  {
    v42 = 0LL;
    v6 = punkSite + 19;
    if ( !punkSite )
      v6 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v42);
    v43 = v6;
    v42 = 0LL;
    Ptr = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&Ptr);
    v7 = Microsoft::WRL::Details::MakeAndInitialize<CImmersiveWindowManager,IImmersiveWindowManager,IIAMServiceProvider * &>(
           &Ptr,
           &v43);
    if ( v7 >= 0 )
      v7 = (**Ptr)(Ptr, &GUID_91b0050a_78af_434e_ae0c_89943ac0ffee, &v42);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&Ptr);
    LODWORD(Ptr) = v7;
    if ( CRVPrivate::_VerifyCriticalResult(
           (CRVPrivate *)&Ptr,
           L"shell\\twinui\\appmanager\\lib\\appmanager.cpp",
           (const unsigned __int16 *)0x1103,
           v8,
           0LL) )
    {
      v9 = (CEnumerableObjectCollection *)v2->__vftable;
      v10 = (__int64 (__fastcall *)(CEnumerableObjectCollection *, struct IUnknown *))*((_QWORD *)v2->QueryInterface + 5);
      if ( v10 == CEnumerableObjectCollection::AddObject )
        v11 = CEnumerableObjectCollection::AddObject(v9, v42);
      else
        v11 = v10(v9, v42);
      LODWORD(Ptr) = v11;
      CRVPrivate::_VerifyCriticalResult(
        (CRVPrivate *)&Ptr,
        L"shell\\twinui\\appmanager\\lib\\appmanager.cpp",
        (const unsigned __int16 *)0x1106,
        v12,
        0LL);
    }
    Instance = (int)Ptr;
    if ( (int)Ptr >= 0 )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&punkSite[63]);
      punkSite[63].__vftable = 0LL;
      Ptr = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&Ptr);
      v14 = Microsoft::WRL::Details::MakeAndInitialize<CFallbackWindow,IFallbackWindow>(&Ptr);
      if ( v14 >= 0 )
        v14 = (**Ptr)(Ptr, &GUID_743bc0bd_69f0_4f28_8401_047ae0c0ffee, (struct IUnknown **)&punkSite[63]);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&Ptr);
      LODWORD(Ptr) = v14;
      if ( CRVPrivate::_VerifyCriticalResult(
             (CRVPrivate *)&Ptr,
             L"shell\\twinui\\appmanager\\lib\\appmanager.cpp",
             (const unsigned __int16 *)0x110D,
             v15,
             0LL) )
      {
        LODWORD(Ptr) = IUnknown_SetSite((IUnknown *)punkSite[63].__vftable, punkSite);
        CRVPrivate::_VerifyCriticalResult(
          (CRVPrivate *)&Ptr,
          L"shell\\twinui\\appmanager\\lib\\appmanager.cpp",
          (const unsigned __int16 *)0x1110,
          v16,
          0LL);
      }
      Instance = (int)Ptr;
      if ( (int)Ptr >= 0 )
      {
        v17 = (IUnknown **)&punkSite[58];
        v18 = punkSite[58].__vftable;
        if ( v18 )
        {
          *v17 = 0LL;
          (*((void (__fastcall **)(IUnknown_vtbl *))v18->QueryInterface + 2))(v18);
        }
        LODWORD(Ptr) = CImmersiveMode::s_CreateInstance((const struct _GUID *)v18, (void **)&punkSite[58].__vftable);
        if ( CRVPrivate::_VerifyCriticalResult(
               (CRVPrivate *)&Ptr,
               L"shell\\twinui\\appmanager\\lib\\appmanager.cpp",
               (const unsigned __int16 *)0x1118,
               v19,
               0LL) )
        {
          LODWORD(Ptr) = IUnknown_SetSite(*v17, punkSite);
          CRVPrivate::_VerifyCriticalResult(
            (CRVPrivate *)&Ptr,
            L"shell\\twinui\\appmanager\\lib\\appmanager.cpp",
            (const unsigned __int16 *)0x111B,
            v20,
            0LL);
        }
        Instance = (int)Ptr;
        if ( (int)Ptr >= 0 )
        {
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&punkSite[59]);
          v43 = *v17;
          punkSite[59].__vftable = 0LL;
          Ptr = 0LL;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&Ptr);
          v21 = Microsoft::WRL::Details::MakeAndInitialize<CClassicWindowManager,IClassicWindowManagerPrivate,IImmersiveSystemModeInternal * &>(
                  &Ptr,
                  &v43);
          if ( v21 >= 0 )
            v21 = (**Ptr)(Ptr, &GUID_226276c7_ca53_498c_b0be_ad1ea9c0ffee, (struct IUnknown **)&punkSite[59]);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&Ptr);
          LODWORD(Ptr) = v21;
          if ( CRVPrivate::_VerifyCriticalResult(
                 (CRVPrivate *)&Ptr,
                 L"shell\\twinui\\appmanager\\lib\\appmanager.cpp",
                 (const unsigned __int16 *)0x1123,
                 v22,
                 0LL) )
          {
            LODWORD(Ptr) = IUnknown_SetSite((IUnknown *)punkSite[59].__vftable, punkSite);
            CRVPrivate::_VerifyCriticalResult(
              (CRVPrivate *)&Ptr,
              L"shell\\twinui\\appmanager\\lib\\appmanager.cpp",
              (const unsigned __int16 *)0x1126,
              v23,
              0LL);
          }
          Instance = (int)Ptr;
          if ( (int)Ptr >= 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punkSite[60]);
            LODWORD(Ptr) = CRotationManagerSync::s_CreateInstance(v24, (void **)&punkSite[60].__vftable);
            CRVPrivate::_VerifyCriticalResult(
              (CRVPrivate *)&Ptr,
              L"shell\\twinui\\appmanager\\lib\\appmanager.cpp",
              (const unsigned __int16 *)0x112E,
              v25,
              0LL);
            Instance = (int)Ptr;
            if ( (int)Ptr >= 0 )
            {
              v26 = punkSite + 61;
              v27 = punkSite[61].__vftable;
              if ( v27 )
              {
                v26->__vftable = 0LL;
                (*((void (__fastcall **)(IUnknown_vtbl *))v27->QueryInterface + 2))(v27);
              }
              LODWORD(Ptr) = CImmersiveApplicationTransitionHelper::CreateInstance(
                               (const struct _GUID *)v27,
                               (void **)&punkSite[61].__vftable);
              CRVPrivate::_VerifyCriticalResult(
                (CRVPrivate *)&Ptr,
                L"shell\\twinui\\appmanager\\lib\\appmanager.cpp",
                (const unsigned __int16 *)0x1138,
                v28,
                0LL);
              Instance = (int)Ptr;
              if ( (int)Ptr >= 0 )
              {
                Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&punkSite[66]);
                v43 = (IUnknown *)v26->__vftable;
                punkSite[66].__vftable = 0LL;
                Ptr = 0LL;
                Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&Ptr);
                v29 = Microsoft::WRL::Details::MakeAndInitialize<CCharmsWindowManager,ICharmWindowManagerInternal,IImmersiveApplicationTransitionHelper * &>(
                        &Ptr,
                        &v43);
                if ( v29 >= 0 )
                  v29 = (**Ptr)(Ptr, &GUID_abda261c_6cda_4269_9160_4a16fbc0ffee, (struct IUnknown **)&punkSite[66]);
                Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&Ptr);
                LODWORD(Ptr) = v29;
                if ( CRVPrivate::_VerifyCriticalResult(
                       (CRVPrivate *)&Ptr,
                       L"shell\\twinui\\appmanager\\lib\\appmanager.cpp",
                       (const unsigned __int16 *)0x113F,
                       v30,
                       0LL) )
                {
                  LODWORD(Ptr) = IUnknown_SetSite((IUnknown *)punkSite[66].__vftable, punkSite);
                  CRVPrivate::_VerifyCriticalResult(
                    (CRVPrivate *)&Ptr,
                    L"shell\\twinui\\appmanager\\lib\\appmanager.cpp",
                    (const unsigned __int16 *)0x1142,
                    v32,
                    0LL);
                }
                Instance = (int)Ptr;
                if ( (int)Ptr >= 0 )
                {
                  v33 = punkSite[67].__vftable;
                  if ( v33 )
                  {
                    punkSite[67].__vftable = 0LL;
                    (*((void (__fastcall **)(IUnknown_vtbl *))v33->QueryInterface + 2))(v33);
                  }
                  LODWORD(Ptr) = CAppViewManager::s_CreateInstance(
                                   (struct IImmersiveApplicationManagerInternal *)&punkSite[25],
                                   v31,
                                   (void **)&punkSite[67].__vftable);
                  CRVPrivate::_VerifyCriticalResult(
                    (CRVPrivate *)&Ptr,
                    L"shell\\twinui\\appmanager\\lib\\appmanager.cpp",
                    (const unsigned __int16 *)0x114A,
                    v34,
                    0LL);
                  Instance = (int)Ptr;
                  if ( (int)Ptr >= 0 )
                  {
                    v36 = (IUnknown **)&punkSite[57];
                    v37 = punkSite[57].__vftable;
                    if ( v37 )
                    {
                      *v36 = 0LL;
                      (*((void (__fastcall **)(IUnknown_vtbl *))v37->QueryInterface + 2))(v37);
                    }
                    Instance = CRealmActivationHistory::s_CreateInstance(
                                 (struct IImmersiveApplicationManagerInternal *)&punkSite[25],
                                 v35,
                                 (void **)&punkSite[57].__vftable);
                    if ( Instance >= 0 )
                    {
                      Instance = IUnknown_SetSite(*v36, punkSite);
                      if ( Instance >= 0 )
                      {
                        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&punkSite[68]);
                        Instance = CApplicationFrameService_CreateInstance(
                                     (struct IImmersiveApplicationManagerInternal *)&punkSite[25],
                                     v38,
                                     (void **)&punkSite[68].__vftable);
                        if ( Instance >= 0 )
                        {
                          Instance = IUnknown_SetSite((IUnknown *)punkSite[68].__vftable, punkSite);
                          if ( Instance >= 0 )
                          {
                            Ptr = (__int64 (__fastcall ***)(PVOID, GUID *, struct IUnknown **))CApplicationManagerUtility::g_pIAMGlobals[15].Ptr;
                            v39 = punkSite[69].__vftable;
                            if ( v39 )
                            {
                              punkSite[69].__vftable = 0LL;
                              (*((void (__fastcall **)(IUnknown_vtbl *))v39->QueryInterface + 2))(v39);
                            }
                            Instance = Microsoft::WRL::Details::MakeAndInitialize<FrameFactory,IApplicationFrameFactory,IPrivilegedPresentationOperations *>(
                                         &punkSite[69],
                                         &Ptr);
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v42);
  }
  else
  {
    return (unsigned int)Ptr;
  }
  return (unsigned int)Instance;
}
