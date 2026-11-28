/*
 * XREFs of ?SubscribeToServices@TouchKeyboardExperienceManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800D1520
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x18006AC18 (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ?QueryService@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@AEBU_GUID@@1PEAPEAX@Z @ 0x180074A90 (-QueryService@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800CA0D8 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Desktop@Shell@Internal@Window.c)
 *     ?RegisterForFrameEvents@FrameFactory@@UEAAJPEAUIApplicationFrameEventHandler@@PEAK@Z @ 0x1800D1E10 (-RegisterForFrameEvents@FrameFactory@@UEAAJPEAUIApplicationFrameEventHandler@@PEAK@Z.c)
 *     ?ScaleRectFromRegistry@@YAXPEAUtagRECT@@@Z @ 0x1800D1FFC (-ScaleRectFromRegistry@@YAXPEAUtagRECT@@@Z.c)
 *     ??$Callback@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@23456@@Foundation@Windows@@VTouchKeyboardExperienceManager@@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@3@PEAUIViewEventArgs@67893@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@23456@@Foundation@Windows@@@01@PEAVTouchKeyboardExperienceManager@@P83@EAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@56789@@Z@Z @ 0x1800D3A58 (--$Callback@U-$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell_ea_1800D3A58.c)
 *     ?GetImmersiveShellWorkArea@CLayoutManager@@UEAAJPEAUtagRECT@@@Z @ 0x1800E2960 (-GetImmersiveShellWorkArea@CLayoutManager@@UEAAJPEAUtagRECT@@@Z.c)
 *     ?RegisterForLayoutChanges@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutChanges@@PEAK@Z @ 0x1800E2DE0 (-RegisterForLayoutChanges@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutChanges@@PEAK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterForViewEvents@ViewEventDispatcher@@UEAAJPEAU?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@23456@@Foundation@Windows@@PEAUHSTRING__@@1PEAUEventRegistrationToken@@@Z @ 0x180121050 (-RegisterForViewEvents@ViewEventDispatcher@@UEAAJPEAU-$ITypedEventHandler@PEAUIViewWrapper@ViewM.c)
 *     ?InternalRelease@?$ComPtr@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@23456@@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180177630 (-InternalRelease@-$ComPtr@U-$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop_ea_180177630.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall TouchKeyboardExperienceManager::SubscribeToServices(
        TouchKeyboardExperienceManager *this,
        struct IServiceProvider *a2)
{
  __int64 *v4; // rbx
  __int64 v5; // rbx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, _QWORD, _QWORD, PVOID); // rax
  int v10; // eax
  char *v11; // r14
  __int64 v12; // rcx
  int v13; // eax
  int v14; // eax
  HDPA *v15; // rbx
  char *v16; // rsi
  __int64 (__fastcall *v17)(HDPA *, HMONITOR, const struct _GUID *, const struct _GUID *, IUnknown *); // rax
  int Service; // eax
  struct IApplicationFrameEventHandler *v19; // rdx
  FrameFactory *v20; // rcx
  unsigned int *v21; // r8
  __int64 (__fastcall *v22)(FrameFactory *__hidden, struct IApplicationFrameEventHandler *, unsigned int *); // rax
  int v23; // eax
  struct IImmersiveLayoutChanges *v24; // r8
  CLayoutManager *v25; // rcx
  unsigned int *v26; // r9
  __int64 (__fastcall *v27)(CLayoutManager *__hidden, unsigned int, struct IImmersiveLayoutChanges *, unsigned int *); // rax
  int v28; // eax
  CLayoutManager *v29; // rcx
  struct tagRECT *v30; // rdi
  int (*v31)(CLayoutManager *__hidden, struct tagRECT *); // rax
  unsigned __int64 v33; // r9
  __int64 v34; // rdx
  unsigned __int64 v35; // r9
  __int64 v36; // rdx
  int v37; // [rsp+28h] [rbp-39h]
  IUnknown *v38; // [rsp+28h] [rbp-39h]
  CImmersiveMonitorManager *v39[2]; // [rsp+38h] [rbp-29h] BYREF
  __int128 v40; // [rsp+48h] [rbp-19h] BYREF
  __int64 v41; // [rsp+58h] [rbp-9h]
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v41 = -2LL;
  v4 = (__int64 *)((char *)this + 168);
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 21, (__int64)a2);
  v5 = *v4;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 20);
  v6 = (*(__int64 (__fastcall **)(__int64, SID *, GUID *, char *))(*(_QWORD *)v5 + 24LL))(
         v5,
         &SID_ViewEventDispatcher,
         &GUID_d251dadd_32f5_440a_9365_a19238173a2a,
         (char *)this + 160);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x25F,
      (unsigned int)"shell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v6,
      v37);
    return v7;
  }
  *(_QWORD *)&v40 = TouchKeyboardExperienceManager::_OnViewEvent;
  DWORD2(v40) = 0;
  *(_OWORD *)&hstringHeader.Reserved.Reserved1 = v40;
  Microsoft::WRL::Callback<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs *>,TouchKeyboardExperienceManager,Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs *>(
    &v40,
    (char *)this - 40,
    &hstringHeader);
  v8 = *((_QWORD *)this + 20);
  if ( WindowsCreateStringReference(
         L"TouchKeyboardExperienceId",
         0x19u,
         (HSTRING_HEADER *)&hstringHeader.Reserved.Reserved2[8],
         (HSTRING *)&hstringHeader) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v9 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, PVOID))(*(_QWORD *)v8 + 48LL);
  v38 = (IUnknown *)((char *)this + 144);
  if ( (char *)v9 == (char *)ViewEventDispatcher::RegisterForViewEvents )
    v10 = ViewEventDispatcher::RegisterForViewEvents(v8, v40, 0, hstringHeader.Reserved.Reserved1, (__int64)v38);
  else
    v10 = v9(v8, v40, 0LL, hstringHeader.Reserved.Reserved1);
  v7 = v10;
  if ( v10 < 0 )
  {
    v33 = (unsigned int)v10;
    v34 = 614LL;
LABEL_35:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v34,
      (unsigned int)"shell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)v33,
      (int)v38);
    goto LABEL_28;
  }
  v11 = (char *)this + 304;
  v12 = *((_QWORD *)this + 38);
  if ( v12 )
  {
    *(_QWORD *)v11 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  v13 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
          a2,
          &GUID_d8c26227_b75e_4d8b_ac8c_c463a34ed11e,
          &GUID_d8c26227_b75e_4d8b_ac8c_c463a34ed11e,
          (char *)this + 304);
  v7 = v13;
  if ( v13 < 0 )
  {
    v33 = (unsigned int)v13;
    v34 = 616LL;
    goto LABEL_35;
  }
  v39[0] = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v39);
  v14 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, CImmersiveMonitorManager **))a2->QueryService)(
          a2,
          &SID_IImmersiveMonitorService,
          &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
          v39);
  v7 = v14;
  if ( v14 < 0 )
  {
    v35 = (unsigned int)v14;
    v36 = 622LL;
  }
  else
  {
    v15 = (HDPA *)v39[0];
    v16 = (char *)this + 184;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 23);
    v17 = (__int64 (__fastcall *)(HDPA *, HMONITOR, const struct _GUID *, const struct _GUID *, IUnknown *))*((_QWORD *)*v15 + 9);
    v38 = (IUnknown *)((char *)this + 184);
    if ( v17 == CImmersiveMonitorManager::QueryService )
      Service = CImmersiveMonitorManager::QueryService(
                  v15,
                  0LL,
                  (const struct _GUID *)&SID_ImmersiveLayout,
                  &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
                  v38);
    else
      Service = ((__int64 (__fastcall *)(HDPA *, _QWORD, SID *, GUID *))v17)(
                  v15,
                  0LL,
                  &SID_ImmersiveLayout,
                  &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c);
    v7 = Service;
    if ( Service < 0 )
    {
      v36 = 623LL;
    }
    else
    {
      if ( this == (TouchKeyboardExperienceManager *)40 )
        v19 = 0LL;
      else
        v19 = (TouchKeyboardExperienceManager *)((char *)this + 56);
      v20 = *(FrameFactory **)v11;
      v21 = (unsigned int *)((char *)this + 152);
      v22 = *(__int64 (__fastcall **)(FrameFactory *__hidden, struct IApplicationFrameEventHandler *, unsigned int *))(**(_QWORD **)v11 + 40LL);
      if ( v22 == FrameFactory::RegisterForFrameEvents )
        v23 = FrameFactory::RegisterForFrameEvents(v20, v19, v21);
      else
        v23 = v22(v20, v19, v21);
      v7 = v23;
      if ( v23 < 0 )
      {
        v36 = 625LL;
      }
      else
      {
        if ( this == (TouchKeyboardExperienceManager *)40 )
          v24 = 0LL;
        else
          v24 = (TouchKeyboardExperienceManager *)((char *)this + 64);
        v25 = *(CLayoutManager **)v16;
        v26 = (unsigned int *)((char *)this + 156);
        v27 = *(__int64 (__fastcall **)(CLayoutManager *__hidden, unsigned int, struct IImmersiveLayoutChanges *, unsigned int *))(**(_QWORD **)v16 + 40LL);
        if ( v27 == CLayoutManager::RegisterForLayoutChanges )
          v28 = CLayoutManager::RegisterForLayoutChanges(v25, 0xAu, v24, v26);
        else
          v28 = v27(v25, 10u, v24, v26);
        v7 = v28;
        if ( v28 >= 0 )
        {
          v29 = *(CLayoutManager **)v16;
          v30 = (struct tagRECT *)((char *)this + 320);
          v31 = *(int (**)(CLayoutManager *__hidden, struct tagRECT *))(**(_QWORD **)v16 + 72LL);
          if ( v31 == CLayoutManager::GetImmersiveShellWorkArea )
            CLayoutManager::GetImmersiveShellWorkArea(v29, v30);
          else
            ((void (__fastcall *)(CLayoutManager *, struct tagRECT *))v31)(v29, v30);
          ScaleRectFromRegistry(v30);
          v7 = 0;
          goto LABEL_27;
        }
        v36 = 628LL;
      }
    }
    v35 = v7;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v36,
    (unsigned int)"shell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
    (const char *)v35,
    (int)v38);
LABEL_27:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v39);
LABEL_28:
  Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs *>>::InternalRelease(&v40);
  return v7;
}
