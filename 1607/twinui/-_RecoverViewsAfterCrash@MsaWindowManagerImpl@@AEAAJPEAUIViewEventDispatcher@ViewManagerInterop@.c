/*
 * XREFs of ?_RecoverViewsAfterCrash@MsaWindowManagerImpl@@AEAAJPEAUIViewEventDispatcher@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x1800D3E3C
 * Callers:
 *     ?SubscribeToServices@MsaWindowManagerImpl@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800D3F40 (-SubscribeToServices@MsaWindowManagerImpl@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180044C70 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@23456@@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800CA1A8 (-InternalRelease@-$ComPtr@U-$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Deskto.c)
 *     ??4?$ComPtr@UIDCompositionVisual@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800D9C58 (--4-$ComPtr@UIDCompositionVisual@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??$As@UIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800D9D30 (--$As@UIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@-$ComPtr@UIViewWra.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIViewEventDispatcher@ViewManagerInterop@Desktop@Shell@Internal@Windows@@U?$InterfaceList@UIViewEventDispatcherDesktopExtension@ViewManagerInterop@Desktop@Shell@Internal@Windows@@U?$InterfaceList@UIViewEventDispatcherCrashRecovery@@U?$InterfaceList@UIViewManagerControl@@U?$InterfaceList@UIImmersiveShellHookNotification@@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@UIPrivilegedOperationsConsumer@@U?$InterfaceList@UIImmersiveSessionIdleNotification@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E2050 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIViewEventDispatcher@ViewManagerInterop@Desktop.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RecoverViews@ViewEventDispatcher@@UEAAJUEventRegistrationToken@@PEAPEAUIObjectArray@@@Z @ 0x180120560 (-RecoverViews@ViewEventDispatcher@@UEAAJUEventRegistrationToken@@PEAPEAUIObjectArray@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Callback@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@23456@@Foundation@Windows@@VMsaWindowManagerImpl@@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@3@PEAUIClientWindowReadyForPresentationChangedEventArgs@67893@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@23456@@Foundation@Windows@@@01@PEAVMsaWindowManagerImpl@@P83@EAAJPEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@56789@@Z@Z @ 0x18041EA8C (--$Callback@U-$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop_ea_18041EA8C.c)
 *     ??1ViewMonitorInfoAuto@@QEAA@XZ @ 0x18041F148 (--1ViewMonitorInfoAuto@@QEAA@XZ.c)
 *     ?_CleanAndRemoveAllViews@MsaWindowManagerImpl@@AEAAXXZ @ 0x180421930 (-_CleanAndRemoveAllViews@MsaWindowManagerImpl@@AEAAXXZ.c)
 *     ?push_back@?$vector@UViewMonitorInfoAuto@@V?$allocator@UViewMonitorInfoAuto@@@std@@@std@@QEAAXAEBUViewMonitorInfoAuto@@@Z @ 0x180422CEC (-push_back@-$vector@UViewMonitorInfoAuto@@V-$allocator@UViewMonitorInfoAuto@@@std@@@std@@QEAAXAE.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall MsaWindowManagerImpl::_RecoverViewsAfterCrash(
        MsaWindowManagerImpl *this,
        __int64 (__fastcall ***a2)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcher *, GUID *, ViewEventDispatcher **))
{
  __int64 (__fastcall *v4)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcher *, GUID *, ViewEventDispatcher **); // rax
  int v5; // eax
  ViewEventDispatcher *v6; // rbx
  struct EventRegistrationToken v7; // rdx
  __int64 (__fastcall *v8)(ViewEventDispatcher *__hidden, struct EventRegistrationToken, struct IObjectArray **); // rax
  int v9; // eax
  unsigned int v11; // eax
  __int64 v12; // rdx
  ViewEventDispatcher *v13; // rbx
  unsigned int v14; // esi
  struct IObjectArray *v15; // rbx
  __int64 v16; // r14
  __int64 v17; // rbx
  unsigned int v18; // eax
  unsigned int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rbx
  unsigned int v22; // eax
  __int64 v23; // rdx
  struct IObjectArray *v24; // rbx
  unsigned int v25; // eax
  int v26[2]; // [rsp+30h] [rbp-49h] BYREF
  __int64 v27; // [rsp+38h] [rbp-41h] BYREF
  struct IObjectArray *v28; // [rsp+40h] [rbp-39h] BYREF
  __int64 v29; // [rsp+48h] [rbp-31h] BYREF
  ViewEventDispatcher *v30; // [rsp+50h] [rbp-29h] BYREF
  __int64 v31; // [rsp+58h] [rbp-21h] BYREF
  __int64 v32; // [rsp+60h] [rbp-19h] BYREF
  _BYTE v33[8]; // [rsp+68h] [rbp-11h] BYREF
  _BYTE v34[16]; // [rsp+70h] [rbp-9h] BYREF
  __int128 v35; // [rsp+80h] [rbp+7h]
  __int64 v36; // [rsp+90h] [rbp+17h]
  _OWORD v37[3]; // [rsp+A0h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]
  unsigned int v39; // [rsp+E8h] [rbp+6Fh] BYREF
  int v40; // [rsp+F0h] [rbp+77h] BYREF
  int v41; // [rsp+F8h] [rbp+7Fh] BYREF

  v36 = -2LL;
  v28 = 0LL;
  v30 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
  v4 = **a2;
  if ( (char *)v4 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcher,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcherDesktopExtension,Microsoft::WRL::Details::InterfaceList<IViewEventDispatcherCrashRecovery,Microsoft::WRL::Details::InterfaceList<IViewManagerControl,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IPrivilegedOperationsConsumer,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::QueryInterface )
    v5 = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcher,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcherDesktopExtension,Microsoft::WRL::Details::InterfaceList<IViewEventDispatcherCrashRecovery,Microsoft::WRL::Details::InterfaceList<IViewManagerControl,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IPrivilegedOperationsConsumer,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::QueryInterface(
           a2,
           &GUID_58c1ac38_4edf_4ada_aa81_375958b4c848,
           &v30);
  else
    v5 = v4(
           (struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcher *)a2,
           &GUID_58c1ac38_4edf_4ada_aa81_375958b4c848,
           &v30);
  if ( v5 < 0 )
  {
    MsaWindowManagerImpl::_CleanAndRemoveAllViews(this);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
    v11 = (**a2)(
            (struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcher *)a2,
            &GUID_58c1ac38_4edf_4ada_aa81_375958b4c848,
            &v30);
    v12 = 765LL;
LABEL_15:
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
      (const char *)v11);
    goto LABEL_9;
  }
  v6 = v30;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v28);
  v7.value = *((_QWORD *)this + 17);
  v8 = *(__int64 (__fastcall **)(ViewEventDispatcher *__hidden, struct EventRegistrationToken, struct IObjectArray **))(*(_QWORD *)v6 + 24LL);
  if ( v8 == ViewEventDispatcher::RecoverViews )
    v9 = ViewEventDispatcher::RecoverViews(v6, v7, &v28);
  else
    v9 = ((__int64 (__fastcall *)(ViewEventDispatcher *, __int64, struct IObjectArray **))v8)(v6, v7.value, &v28);
  if ( v9 < 0 )
  {
    MsaWindowManagerImpl::_CleanAndRemoveAllViews(this);
    v13 = v30;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v28);
    v11 = (*(__int64 (__fastcall **)(ViewEventDispatcher *, _QWORD, struct IObjectArray **))(*(_QWORD *)v13 + 24LL))(
            v13,
            *((_QWORD *)this + 17),
            &v28);
    v12 = 769LL;
    goto LABEL_15;
  }
  if ( ((int (__fastcall *)(struct IObjectArray *, unsigned int *))v28->lpVtbl->GetCount)(v28, &v39) < 0 )
  {
    MsaWindowManagerImpl::_CleanAndRemoveAllViews(this);
    v11 = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))v28->lpVtbl->GetCount)(v28, &v39);
    v12 = 772LL;
    goto LABEL_15;
  }
  if ( v39 )
  {
    *((_DWORD *)this + 60) = 1;
    v14 = 0;
    while ( 1 )
    {
      v27 = 0LL;
      v15 = v28;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v27);
      if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))v15->lpVtbl->GetAt)(
             v15,
             v14,
             &GUID_52dc4f51_333e_4e4c_b089_72bd9a2293f0,
             &v27) < 0 )
        break;
      v32 = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionVisual>::operator=(&v32, &v27);
      v29 = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState>(
                  &v27,
                  &v29) < 0 )
      {
        MsaWindowManagerImpl::_CleanAndRemoveAllViews(this);
        v22 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState>(
                &v27,
                &v29);
        v23 = 793LL;
        goto LABEL_37;
      }
      if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v29 + 48LL))(v29, &v41) < 0 )
      {
        MsaWindowManagerImpl::_CleanAndRemoveAllViews(this);
        v22 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v29 + 48LL))(v29, &v41);
        v23 = 796LL;
LABEL_37:
        wil::details::in1diag3::Log_Hr(
          retaddr,
          (void *)v23,
          (__int64)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
          (const char *)v22);
        goto LABEL_38;
      }
      v16 = v41;
      *(_QWORD *)v26 = 0LL;
      v17 = *((_QWORD *)this + 18);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v26);
      if ( (*(int (__fastcall **)(__int64, __int64, GUID *, GUID *, int *))(*(_QWORD *)v17 + 88LL))(
             v17,
             v16,
             &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
             &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
             v26) < 0 )
      {
        MsaWindowManagerImpl::_CleanAndRemoveAllViews(this);
        v21 = *((_QWORD *)this + 18);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v26);
        v19 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, GUID *, int *))(*(_QWORD *)v21 + 88LL))(
                v21,
                v16,
                &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                v26);
        v20 = 806LL;
        goto LABEL_33;
      }
      if ( (*(int (__fastcall **)(_QWORD, int *))(**(_QWORD **)v26 + 48LL))(*(_QWORD *)v26, &v40) < 0 )
      {
        MsaWindowManagerImpl::_CleanAndRemoveAllViews(this);
        v19 = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)v26 + 48LL))(*(_QWORD *)v26, &v40);
        v20 = 811LL;
        goto LABEL_33;
      }
      if ( v40 )
      {
        if ( (*(int (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)v26 + 24LL))(*(_QWORD *)v26, v33) < 0 )
        {
          MsaWindowManagerImpl::_CleanAndRemoveAllViews(this);
          v19 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)v26 + 24LL))(*(_QWORD *)v26, v33);
          v20 = 816LL;
LABEL_33:
          wil::details::in1diag3::Log_Hr(
            retaddr,
            (void *)v20,
            (__int64)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
            (const char *)v19);
LABEL_34:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v26);
LABEL_38:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
          ViewMonitorInfoAuto::~ViewMonitorInfoAuto((ViewMonitorInfoAuto *)&v32);
          goto LABEL_40;
        }
        *(_QWORD *)&v35 = MsaWindowManagerImpl::_OnClientWindowReadyForPresentationChanged;
        DWORD2(v35) = 0;
        v37[0] = v35;
        Microsoft::WRL::Callback<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>,MsaWindowManagerImpl,Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>(
          &v31,
          this,
          v37);
        if ( (*(int (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v29 + 64LL))(v29, v31, v34) < 0 )
        {
          MsaWindowManagerImpl::_CleanAndRemoveAllViews(this);
          v18 = (*(__int64 (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v29 + 64LL))(v29, v31, v34);
          wil::details::in1diag3::Log_Hr(
            retaddr,
            (void *)0x339,
            (__int64)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
            (const char *)v18);
          Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>::InternalRelease(&v31);
          goto LABEL_34;
        }
        std::vector<ViewMonitorInfoAuto>::push_back((char *)this + 216, &v32);
        Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>::InternalRelease(&v31);
      }
      else
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v27 + 120LL))(v27, 0LL);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v26);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
      ViewMonitorInfoAuto::~ViewMonitorInfoAuto((ViewMonitorInfoAuto *)&v32);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v27);
      if ( ++v14 >= v39 )
        goto LABEL_9;
    }
    MsaWindowManagerImpl::_CleanAndRemoveAllViews(this);
    v24 = v28;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v27);
    v25 = ((__int64 (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))v24->lpVtbl->GetAt)(
            v24,
            v14,
            &GUID_52dc4f51_333e_4e4c_b089_72bd9a2293f0,
            &v27);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x311,
      (__int64)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
      (const char *)v25);
LABEL_40:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v27);
  }
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v28);
  return 0LL;
}
