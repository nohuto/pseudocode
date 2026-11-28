/*
 * XREFs of ?Initialize@ComponentUIHostedActivationManager@@UEAAJPEAUIDCompositionDesktopDevice@@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@PEAUIDXGIDevice1@@PEAPEAUIHostedApplicationFrameWindow@@@Z @ 0x180471620
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?HrCreateWorkerWindow@CImpWorkerWndProc@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z @ 0x18002D100 (-HrCreateWorkerWindow@CImpWorkerWndProc@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z.c)
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x18006B824 (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIComponentUIHostedAppFrame@@@?$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIComponentUIHostedAppFrame@@@WRL@Microsoft@@@Details@12@@Z @ 0x18046EF04 (--$As@UIComponentUIHostedAppFrame@@@-$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QE.c)
 *     ?InitHostTargetAndRootVisual@ComponentUIHostedActivationManager@@AEAAJXZ @ 0x18047148C (-InitHostTargetAndRootVisual@ComponentUIHostedActivationManager@@AEAAJXZ.c)
 *     ?ComponentUIHostedAppFrame_CreateInstance@@YAJPEAPEAUIHostedApplicationFrameWindow@@@Z @ 0x180480FB0 (-ComponentUIHostedAppFrame_CreateInstance@@YAJPEAPEAUIHostedApplicationFrameWindow@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ComponentUIHostedActivationManager::Initialize(
        __int64 a1,
        HWND a2,
        HWND a3,
        unsigned int a4,
        unsigned int a5,
        __int64 a6,
        IUnknown **a7)
{
  int WorkerWindow; // eax
  unsigned int v11; // edi
  UINT v13; // eax
  __int64 v14; // rcx
  IUnknown **v15; // rdi
  int Instance; // eax
  unsigned int v17; // esi
  ComponentUIHostedActivationManager *v18; // rsi
  HRESULT v19; // eax
  unsigned __int32 v20; // ebx
  __int64 v21; // rdx
  int v22; // eax
  __int64 v23; // rdx
  int inited; // eax
  __int64 v25; // rdx
  __int64 v26; // [rsp+30h] [rbp-40h] BYREF
  __int64 v27; // [rsp+38h] [rbp-38h] BYREF
  __int64 v28[2]; // [rsp+40h] [rbp-30h] BYREF
  tagRECT Rect; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v28[1] = -2LL;
  *a7 = 0LL;
  WorkerWindow = CImpWorkerWndProc::HrCreateWorkerWindow((CImpWorkerWndProc *)(a1 + 88), a2, (unsigned int)a3, a4);
  v11 = WorkerWindow;
  if ( WorkerWindow < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x46,
      (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      (const char *)(unsigned int)WorkerWindow);
    return v11;
  }
  v13 = RegisterWindowMessageW(L"CoreWindowFirstActivated");
  ChangeWindowMessageFilterEx(*(HWND *)(a1 + 96), v13, 1u, 0LL);
  Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=((__int64 *)(a1 + 224), (__int64)a2);
  if ( *(_QWORD *)(a1 + 232) != a6 )
  {
    v28[0] = a6;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v28);
    v14 = *(_QWORD *)(a1 + 232);
    *(_QWORD *)(a1 + 232) = a6;
    if ( v14 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  *(_QWORD *)&Rect.left = 0LL;
  *(_QWORD *)&Rect.right = 0LL;
  GetWindowRect(a3, &Rect);
  MapWindowPoints(a3, 0LL, (LPPOINT)&Rect, 2u);
  *(tagRECT *)(a1 + 128) = Rect;
  v15 = (IUnknown **)(a1 + 336);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 336));
  Instance = ComponentUIHostedAppFrame_CreateInstance((struct IHostedApplicationFrameWindow **)(a1 + 336));
  v17 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x59,
      (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      (const char *)(unsigned int)Instance);
    return v17;
  }
  v18 = (ComponentUIHostedActivationManager *)(a1 - 24);
  v19 = IUnknown_SetSite(*v15, (IUnknown *)(a1 - 24));
  v20 = v19;
  if ( v19 >= 0 )
  {
    v19 = ((__int64 (__fastcall *)(IUnknown *, tagRECT *, HWND))(*v15)->__vftable[1].QueryInterface)(*v15, &Rect, a3);
    v20 = v19;
    if ( v19 < 0 )
    {
      v21 = 91LL;
      goto LABEL_10;
    }
    v27 = 0LL;
    v22 = Microsoft::WRL::ComPtr<IHostedApplicationBridgeWindow>::As<IComponentUIHostedAppFrame>(v15, &v27);
    v20 = v22;
    if ( v22 < 0 )
    {
      v23 = 93LL;
LABEL_17:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v23,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v22);
LABEL_29:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
      return v20;
    }
    v22 = (*(__int64 (__fastcall **)(__int64, HWND, tagRECT *))(*(_QWORD *)v27 + 32LL))(v27, a3, &Rect);
    v20 = v22;
    if ( v22 < 0 )
    {
      v23 = 94LL;
      goto LABEL_17;
    }
    v26 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    inited = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))(*v15)->QueryInterface)(
               *v15,
               &GUID_e0664d9b_649c_4b08_91f1_f2d006cd668a,
               &v26);
    v20 = inited;
    if ( inited >= 0 )
    {
      inited = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v26 + 24LL))(v26, a5);
      v20 = inited;
      if ( inited >= 0 )
      {
        inited = ComponentUIHostedActivationManager::InitHostTargetAndRootVisual(v18);
        v20 = inited;
        if ( inited >= 0 )
        {
          if ( *v15 )
            ((void (__fastcall *)(IUnknown *))(*v15)->AddRef)(*v15);
          *a7 = *v15;
          v20 = 0;
          goto LABEL_28;
        }
        v25 = 101LL;
      }
      else
      {
        v25 = 98LL;
      }
    }
    else
    {
      v25 = 97LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v25,
      (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      (const char *)(unsigned int)inited);
LABEL_28:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    goto LABEL_29;
  }
  v21 = 90LL;
LABEL_10:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v21,
    (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
    (const char *)(unsigned int)v19);
  return v20;
}
