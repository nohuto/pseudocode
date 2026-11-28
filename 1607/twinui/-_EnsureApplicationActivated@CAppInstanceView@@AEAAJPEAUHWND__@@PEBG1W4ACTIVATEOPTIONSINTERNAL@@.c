/*
 * XREFs of ?_EnsureApplicationActivated@CAppInstanceView@@AEAAJPEAUHWND__@@PEBG1W4ACTIVATEOPTIONSINTERNAL@@AEBUtagRECT@@PEAUIInspectable@@PEA_N@Z @ 0x18046BD54
 * Callers:
 *     ?CreateViewWindow@CAppInstanceView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@PEAUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1804634C0 (-CreateViewWindow@CAppInstanceView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?GetGlobalDCompDevice@CAppInstanceView@@AEAAJPEAPEAUIDCompositionDesktopDevice@@@Z @ 0x180464E20 (-GetGlobalDCompDevice@CAppInstanceView@@AEAAJPEAPEAUIDCompositionDesktopDevice@@@Z.c)
 *     ?GetGlobalDXGIDevice@CAppInstanceView@@AEAAJPEAPEAUIDXGIDevice1@@@Z @ 0x180464ED8 (-GetGlobalDXGIDevice@CAppInstanceView@@AEAAJPEAPEAUIDXGIDevice1@@@Z.c)
 *     ?HandlePostActivationTasksCFD@CAppInstanceView@@AEAAJPEAUIHostedApplicationFrameWindow@@@Z @ 0x180466B2C (-HandlePostActivationTasksCFD@CAppInstanceView@@AEAAJPEAUIHostedApplicationFrameWindow@@@Z.c)
 *     ?_GetTaskCompletionCategoryFlag@CAppInstanceView@@AEAAJPEAW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@@Z @ 0x18046C8F0 (-_GetTaskCompletionCategoryFlag@CAppInstanceView@@AEAAJPEAW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@@.c)
 *     ?_OnHostedApplicationReactivated@CAppInstanceView@@AEAAJXZ @ 0x18046D3F8 (-_OnHostedApplicationReactivated@CAppInstanceView@@AEAAJXZ.c)
 *     ?ComponentUIHostedActivationManager_CreateInstance@@YAJPEAPEAUIComponentUIHostedActivationManager@@@Z @ 0x18047025C (-ComponentUIHostedActivationManager_CreateInstance@@YAJPEAPEAUIComponentUIHostedActivationManage.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAppInstanceView::_EnsureApplicationActivated(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7,
        struct IDXGIDevice1 *a8)
{
  struct IDXGIDevice1 *v12; // rbx
  _DWORD *v13; // r14
  int TaskCompletionCategoryFlag; // eax
  unsigned int v15; // ebx
  IUnknown **v17; // rsi
  HRESULT Instance; // eax
  __int64 v19; // rdx
  int GlobalDCompDevice; // eax
  int GlobalDXGIDevice; // eax
  __int64 v22; // rdx
  IUnknown *v23; // rbx
  struct IDXGIDevice1 *v24; // rcx
  struct IDXGIDevice1 *v25; // rcx
  struct IHostedApplicationFrameWindow *v26[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  struct IDCompositionDesktopDevice *v28; // [rsp+80h] [rbp+30h] BYREF

  v26[1] = (struct IHostedApplicationFrameWindow *)-2LL;
  v12 = a8;
  LOBYTE(a8->lpVtbl) = 0;
  if ( !*(_QWORD *)(a1 + 304) || *(_BYTE *)(a1 + 216) )
  {
    v13 = (_DWORD *)(a1 + 416);
    TaskCompletionCategoryFlag = CAppInstanceView::_GetTaskCompletionCategoryFlag(
                                   (CAppInstanceView *)a1,
                                   (enum PLM_TASKCOMPLETION_CATEGORY_FLAGS *)(a1 + 416));
    v15 = TaskCompletionCategoryFlag;
    if ( TaskCompletionCategoryFlag < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x68E,
        (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
        (const char *)(unsigned int)TaskCompletionCategoryFlag);
      return v15;
    }
    v26[0] = 0LL;
    v17 = (IUnknown **)(a1 + 264);
    IUnknown_SetSite(*(IUnknown **)(a1 + 264), (IUnknown *)a1);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 264));
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 264));
    Instance = ComponentUIHostedActivationManager_CreateInstance((struct IComponentUIHostedActivationManager **)(a1 + 264));
    v15 = Instance;
    if ( Instance >= 0 )
    {
      Instance = IUnknown_SetSite(*v17, (IUnknown *)a1);
      v15 = Instance;
      if ( Instance >= 0 )
      {
        v28 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
        GlobalDCompDevice = CAppInstanceView::GetGlobalDCompDevice((IUnknown **)a1, &v28);
        v15 = GlobalDCompDevice;
        if ( GlobalDCompDevice >= 0 )
        {
          a8 = 0LL;
          GlobalDXGIDevice = CAppInstanceView::GetGlobalDXGIDevice((IUnknown **)a1, &a8);
          v15 = GlobalDXGIDevice;
          if ( GlobalDXGIDevice >= 0 )
          {
            v23 = *v17;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v26);
            GlobalDXGIDevice = ((__int64 (__fastcall *)(IUnknown *, struct IDCompositionDesktopDevice *, __int64, __int64, _DWORD, struct IDXGIDevice1 *, struct IHostedApplicationFrameWindow **))v23->__vftable[1].QueryInterface)(
                                 v23,
                                 v28,
                                 a2,
                                 2LL,
                                 *v13,
                                 a8,
                                 v26);
            v15 = GlobalDXGIDevice;
            if ( GlobalDXGIDevice >= 0 )
            {
              GlobalDXGIDevice = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64, __int64, __int64, __int64))(*v17)->__vftable[1].AddRef)(
                                   *v17,
                                   a5,
                                   a6,
                                   a4,
                                   a3,
                                   a7);
              v15 = GlobalDXGIDevice;
              if ( GlobalDXGIDevice >= 0 )
              {
                GlobalDXGIDevice = IUnknown_SetSite(*v17, 0LL);
                v15 = GlobalDXGIDevice;
                if ( GlobalDXGIDevice >= 0 )
                {
                  GlobalDXGIDevice = CAppInstanceView::HandlePostActivationTasksCFD((CAppInstanceView *)a1, v26[0]);
                  v15 = GlobalDXGIDevice;
                  if ( GlobalDXGIDevice >= 0 )
                  {
                    v25 = a8;
                    if ( a8 )
                    {
                      a8 = 0LL;
                      ((void (__fastcall *)(struct IDXGIDevice1 *))v25->lpVtbl->Release)(v25);
                    }
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v26);
                    return 0LL;
                  }
                  v22 = 1696LL;
                }
                else
                {
                  v22 = 1695LL;
                }
              }
              else
              {
                v22 = 1694LL;
              }
            }
            else
            {
              v22 = 1692LL;
            }
          }
          else
          {
            v22 = 1691LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v22,
            (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
            (const char *)(unsigned int)GlobalDXGIDevice);
          v24 = a8;
          if ( a8 )
          {
            a8 = 0LL;
            ((void (__fastcall *)(struct IDXGIDevice1 *))v24->lpVtbl->Release)(v24);
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x699,
            (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
            (const char *)(unsigned int)GlobalDCompDevice);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
        goto LABEL_27;
      }
      v19 = 1686LL;
    }
    else
    {
      v19 = 1685LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
      (const char *)(unsigned int)Instance);
LABEL_27:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v26);
    return v15;
  }
  CAppInstanceView::_OnHostedApplicationReactivated((CAppInstanceView *)a1);
  LOBYTE(v12->lpVtbl) = 1;
  return 0LL;
}
