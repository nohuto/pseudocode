/*
 * XREFs of ?OnShellWindowManagementNotify@WindowManagementEvents@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_INFO@@@Z @ 0x1800FEB0C
 * Callers:
 *     ?v_WndProc@WindowManagementEvents@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800FE9A0 (-v_WndProc@WindowManagementEvents@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?OnShellTrackedWindowPosChanged@TabletModePositionerManager@@UEAAXPEAUIApplicationView@@HKUtagRECT@@@Z @ 0x180009BE0 (-OnShellTrackedWindowPosChanged@TabletModePositionerManager@@UEAAXPEAUIApplicationView@@HKUtagRE.c)
 *     ?OnHotkey@CShellSnapComponent@@UEAAX_K_J@Z @ 0x18005AA80 (-OnHotkey@CShellSnapComponent@@UEAAX_K_J@Z.c)
 *     ?OnWindowArrangementCompleted@CShellSnapComponent@@UEAAXPEAUIApplicationView@@K@Z @ 0x18005AFE0 (-OnWindowArrangementCompleted@CShellSnapComponent@@UEAAXPEAUIApplicationView@@K@Z.c)
 *     ?OnSizeConstraintsQueried@CApplicationViewManager@@UEAAXPEAUIApplicationView@@UtagSIZE@@1G@Z @ 0x180088880 (-OnSizeConstraintsQueried@CApplicationViewManager@@UEAAXPEAUIApplicationView@@UtagSIZE@@1G@Z.c)
 *     ?GetViewForHwnd@CApplicationViewManager@@UEAAJPEAUHWND__@@PEAPEAUIApplicationView@@@Z @ 0x18008AA20 (-GetViewForHwnd@CApplicationViewManager@@UEAAJPEAUHWND__@@PEAPEAUIApplicationView@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCApplicationViewBase@@U?$InterfaceList@UIWin32ApplicationView@@U?$InterfaceList@UIAppSizeConstraintsCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18009C840 (-Release@-$RuntimeClass@U-$InterfaceList@VCApplicationViewBase@@U-$InterfaceList@UIWin32Applicat.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?OnForegroundProcessChanged@PenWorkspaceDiscoverBroker@@UEAAXKKIIIII@Z @ 0x1800FF330 (-OnForegroundProcessChanged@PenWorkspaceDiscoverBroker@@UEAAXKKIIIII@Z.c)
 *     ?OnSizeConstraintsQueried@JointResize@@UEAAXPEAUIApplicationView@@UtagSIZE@@1@Z @ 0x180100DC0 (-OnSizeConstraintsQueried@JointResize@@UEAAXPEAUIApplicationView@@UtagSIZE@@1@Z.c)
 *     ?OnArrangedWindowBorderEnter@JointResize@@UEAAXPEAUHWND__@@HI@Z @ 0x180100DF0 (-OnArrangedWindowBorderEnter@JointResize@@UEAAXPEAUHWND__@@HI@Z.c)
 *     ?OnArrangedWindowBorderExit@JointResize@@UEAAXXZ @ 0x180100F00 (-OnArrangedWindowBorderExit@JointResize@@UEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall WindowManagementEvents::OnShellWindowManagementNotify(
        WindowManagementEvents *this,
        const struct _SHELL_WINDOWMANAGEMENT_NOTIFY_INFO *const a2)
{
  int v2; // r8d
  int v5; // r8d
  int v6; // r8d
  int v7; // r8d
  PenWorkspaceDiscoverBroker *v8; // rcx
  unsigned int v9; // r10d
  unsigned int v10; // r11d
  unsigned int v11; // ebx
  unsigned int v12; // edi
  __int64 v13; // r9
  __int64 v14; // r8
  __int64 v15; // rdx
  void (__fastcall *v16)(PenWorkspaceDiscoverBroker *__hidden, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); // rax
  int v17; // r8d
  RTL_SRWLOCK *v18; // rcx
  HWND v19; // rdx
  int v20; // eax
  CApplicationViewManager *v21; // rcx
  struct tagSIZE v22; // r9
  struct tagSIZE v23; // r8
  void (__fastcall *v24)(CApplicationViewManager *, int (***)(CWin32ApplicationView *__hidden, const struct _GUID *, void **), struct tagSIZE, struct tagSIZE, unsigned __int16); // rax
  JointResize *v25; // rcx
  struct tagSIZE v26; // r9
  struct tagSIZE v27; // r8
  void (__fastcall *v28)(JointResize *__hidden, struct IApplicationView *, struct tagSIZE, struct tagSIZE); // rax
  struct IApplicationView *v29; // rcx
  void (__fastcall *v30)(JointResize *__hidden); // rax
  JointResize *v31; // rcx
  __int64 v32; // r9
  __int64 v33; // r8
  void (*v34)(JointResize *__hidden, HWND, int, unsigned int); // rax
  HWND v35; // rdx
  JointResize *v36; // rcx
  int v37; // r8d
  int v38; // r8d
  CShellSnapComponent *v39; // rcx
  __int64 v40; // r8
  __int64 v41; // rdx
  void (__fastcall *v42)(CShellSnapComponent *, unsigned int, int); // rax
  RTL_SRWLOCK *v43; // rbx
  HWND v44; // rdx
  int ViewForHwnd; // eax
  CShellSnapComponent *v46; // rcx
  __int64 v47; // r8
  void (__fastcall *v48)(CShellSnapComponent *, struct IUnknown *, unsigned int); // rax
  struct IApplicationView *v49; // rdx
  RTL_SRWLOCK *v50; // rbx
  HWND v51; // rdx
  TabletModePositionerManager *v52; // rcx
  __int64 v53; // r9
  __int64 v54; // r8
  void (__fastcall *v55)(TabletModePositionerManager *, struct IApplicationView *, unsigned int, unsigned int, struct tagRECT *); // rax
  __int64 v56; // rbx
  __int64 v57; // rdx
  __int64 v58; // rcx
  unsigned int v59; // edi
  __int64 *v60; // rcx
  __int64 v61; // rax
  int v62; // [rsp+20h] [rbp-40h]
  unsigned __int16 v63; // [rsp+20h] [rbp-40h]
  struct tagRECT v64; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  struct IApplicationView *v66; // [rsp+88h] [rbp+28h] BYREF

  v2 = *((_DWORD *)a2 + 2);
  if ( v2 > 5 )
  {
    v5 = v2 - 6;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        v7 = v6 - 1;
        if ( v7 )
        {
          if ( v7 == 1 )
          {
            v8 = (PenWorkspaceDiscoverBroker *)*((_QWORD *)this + 18);
            if ( v8 )
            {
              v9 = *((unsigned __int16 *)a2 + 16);
              v10 = *((unsigned __int16 *)a2 + 15);
              v11 = *((unsigned __int16 *)a2 + 14);
              v12 = *((unsigned __int16 *)a2 + 13);
              v13 = *((unsigned __int16 *)a2 + 12);
              v14 = *((unsigned int *)a2 + 5);
              v15 = *((unsigned int *)a2 + 4);
              v16 = *(void (__fastcall **)(PenWorkspaceDiscoverBroker *__hidden, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int))(*(_QWORD *)v8 + 24LL);
              if ( v16 == PenWorkspaceDiscoverBroker::OnForegroundProcessChanged )
                PenWorkspaceDiscoverBroker::OnForegroundProcessChanged(v8, v15, v14, v13, v12, v11, v10, v9);
              else
                v16(v8, v15, v14, v13, v12, v11, v10, v9);
            }
          }
        }
        else
        {
          v58 = *((_QWORD *)this + 17);
          v59 = 0;
          if ( v58 )
          {
            LOBYTE(v59) = *((_DWORD *)a2 + 4) == 0;
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v58 + 64LL))(v58, v59);
          }
        }
      }
      else
      {
        v60 = (__int64 *)*((_QWORD *)this + 17);
        if ( v60 )
        {
          v61 = *v60;
          v64 = *(struct tagRECT *)((char *)a2 + 24);
          (*(void (__fastcall **)(__int64 *, struct tagRECT *))(v61 + 56))(v60, &v64);
        }
      }
      return;
    }
    v36 = (JointResize *)*((_QWORD *)this + 17);
    if ( !v36 )
      return;
    v30 = *(void (__fastcall **)(JointResize *__hidden))(*(_QWORD *)v36 + 32LL);
    if ( v30 == JointResize::OnArrangedWindowBorderExit )
    {
      JointResize::OnArrangedWindowBorderExit(v36);
      return;
    }
LABEL_76:
    ((void (*)(void))v30)();
    return;
  }
  if ( v2 == 5 )
  {
    v31 = (JointResize *)*((_QWORD *)this + 17);
    if ( v31 )
    {
      v32 = *((unsigned int *)a2 + 4);
      v33 = *((unsigned int *)a2 + 6);
      v34 = *(void (**)(JointResize *__hidden, HWND, int, unsigned int))(*(_QWORD *)v31 + 24LL);
      v35 = *(HWND *)a2;
      if ( v34 == JointResize::OnArrangedWindowBorderEnter )
        JointResize::OnArrangedWindowBorderEnter(v31, v35, v33, v32);
      else
        ((void (__fastcall *)(JointResize *, HWND, __int64, __int64))v34)(v31, v35, v33, v32);
    }
    return;
  }
  if ( !v2 )
  {
    if ( !*((_QWORD *)this + 16) )
      return;
    v50 = (RTL_SRWLOCK *)*((_QWORD *)this + 13);
    v66 = 0LL;
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v66);
    v51 = *(HWND *)a2;
    if ( *((__int64 (__fastcall **)(RTL_SRWLOCK *, HWND, struct IApplicationView **))v50->Ptr + 6) == CApplicationViewManager::GetViewForHwnd )
      ViewForHwnd = CApplicationViewManager::GetViewForHwnd(v50, v51, &v66);
    else
      ViewForHwnd = (*((__int64 (__fastcall **)(RTL_SRWLOCK *, HWND, struct IApplicationView **))v50->Ptr + 6))(
                      v50,
                      v51,
                      &v66);
    if ( ViewForHwnd >= 0 )
    {
      v52 = (TabletModePositionerManager *)*((_QWORD *)this + 16);
      v53 = *((unsigned int *)a2 + 5);
      v54 = *((unsigned int *)a2 + 4);
      v64 = *(struct tagRECT *)((char *)a2 + 24);
      v55 = *(void (__fastcall **)(TabletModePositionerManager *, struct IApplicationView *, unsigned int, unsigned int, struct tagRECT *))(*(_QWORD *)v52 + 32LL);
      if ( v55 == TabletModePositionerManager::OnShellTrackedWindowPosChanged )
        TabletModePositionerManager::OnShellTrackedWindowPosChanged(v52, v66, v54, v53, &v64);
      else
        v55(v52, v66, v54, v53, &v64);
      goto LABEL_43;
    }
    v57 = 382LL;
    goto LABEL_61;
  }
  v17 = v2 - 1;
  if ( v17 )
  {
    v37 = v17 - 1;
    if ( v37 )
    {
      v38 = v37 - 1;
      if ( !v38 )
      {
        v39 = (CShellSnapComponent *)*((_QWORD *)this + 14);
        if ( v39 )
        {
          v40 = *((_QWORD *)a2 + 3);
          v41 = *((_QWORD *)a2 + 2);
          v42 = *(void (__fastcall **)(CShellSnapComponent *, unsigned int, int))(*(_QWORD *)v39 + 40LL);
          if ( v42 == CShellSnapComponent::OnHotkey )
            CShellSnapComponent::OnHotkey(v39, v41, v40);
          else
            v42(v39, v41, v40);
        }
        return;
      }
      if ( v38 != 1 || !*((_QWORD *)this + 16) || GetKeyState(1) >= 0 )
        return;
      v56 = *((_QWORD *)this + 13);
      v66 = 0LL;
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v66);
      ViewForHwnd = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IApplicationView **))(*(_QWORD *)v56 + 48LL))(
                      v56,
                      *(_QWORD *)a2,
                      &v66);
      if ( ViewForHwnd < 0 )
      {
        v57 = 400LL;
LABEL_61:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)v57,
          (unsigned int)"shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
          (const char *)(unsigned int)ViewForHwnd,
          v62);
        goto LABEL_43;
      }
      v46 = (CShellSnapComponent *)*((_QWORD *)this + 16);
      v47 = *((unsigned int *)a2 + 4);
      v49 = v66;
      v48 = *(void (__fastcall **)(CShellSnapComponent *, struct IUnknown *, unsigned int))(*(_QWORD *)v46 + 40LL);
    }
    else
    {
      if ( !*((_QWORD *)this + 14) )
        return;
      v43 = (RTL_SRWLOCK *)*((_QWORD *)this + 13);
      v66 = 0LL;
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v66);
      v44 = *(HWND *)a2;
      if ( *((__int64 (__fastcall **)(RTL_SRWLOCK *, HWND, struct IApplicationView **))v43->Ptr + 6) == CApplicationViewManager::GetViewForHwnd )
        ViewForHwnd = CApplicationViewManager::GetViewForHwnd(v43, v44, &v66);
      else
        ViewForHwnd = (*((__int64 (__fastcall **)(RTL_SRWLOCK *, HWND, struct IApplicationView **))v43->Ptr + 6))(
                        v43,
                        v44,
                        &v66);
      if ( ViewForHwnd < 0 )
      {
        v57 = 364LL;
        goto LABEL_61;
      }
      v46 = (CShellSnapComponent *)*((_QWORD *)this + 14);
      v47 = *((unsigned int *)a2 + 4);
      v48 = *(void (__fastcall **)(CShellSnapComponent *, struct IUnknown *, unsigned int))(*(_QWORD *)v46 + 32LL);
      v49 = v66;
      if ( v48 == CShellSnapComponent::OnWindowArrangementCompleted )
      {
        CShellSnapComponent::OnWindowArrangementCompleted(v46, (struct IUnknown *)v66, v47);
LABEL_43:
        Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v66);
        return;
      }
    }
    v48(v46, (struct IUnknown *)v49, v47);
    goto LABEL_43;
  }
  if ( *((_QWORD *)this + 15) || *((_QWORD *)this + 17) )
  {
    v18 = (RTL_SRWLOCK *)*((_QWORD *)this + 13);
    v19 = *(HWND *)a2;
    v66 = 0LL;
    v20 = *((__int64 (__fastcall **)(RTL_SRWLOCK *, HWND, struct IApplicationView **))v18->Ptr + 6) == CApplicationViewManager::GetViewForHwnd
        ? CApplicationViewManager::GetViewForHwnd(v18, v19, &v66)
        : (*((unsigned __int64 (__fastcall **)(RTL_SRWLOCK *, HWND, struct IApplicationView **))v18->Ptr + 6))(
            v18,
            v19,
            &v66);
    if ( v20 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x152,
        (unsigned int)"shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
        (const char *)(unsigned int)v20,
        v62);
    }
    else
    {
      v21 = (CApplicationViewManager *)*((_QWORD *)this + 15);
      if ( v21 )
      {
        v22 = (struct tagSIZE)*((_QWORD *)a2 + 3);
        v23 = (struct tagSIZE)*((_QWORD *)a2 + 2);
        v63 = *((_WORD *)a2 + 16);
        v24 = *(void (__fastcall **)(CApplicationViewManager *, int (***)(CWin32ApplicationView *__hidden, const struct _GUID *, void **), struct tagSIZE, struct tagSIZE, unsigned __int16))(*(_QWORD *)v21 + 24LL);
        if ( v24 == CApplicationViewManager::OnSizeConstraintsQueried )
          CApplicationViewManager::OnSizeConstraintsQueried(
            v21,
            (int (***)(CWin32ApplicationView *__hidden, const struct _GUID *, void **))v66,
            v23,
            v22,
            v63);
        else
          ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _WORD))v24)(
            v21,
            (int (***)(CWin32ApplicationView *__hidden, const struct _GUID *, void **))v66,
            v23,
            v22,
            v63);
      }
      v25 = (JointResize *)*((_QWORD *)this + 17);
      if ( v25 )
      {
        v26 = (struct tagSIZE)*((_QWORD *)a2 + 3);
        v27 = (struct tagSIZE)*((_QWORD *)a2 + 2);
        v28 = *(void (__fastcall **)(JointResize *__hidden, struct IApplicationView *, struct tagSIZE, struct tagSIZE))(*(_QWORD *)v25 + 48LL);
        if ( v28 == JointResize::OnSizeConstraintsQueried )
          JointResize::OnSizeConstraintsQueried(v25, v66, v27, v26);
        else
          ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))v28)(v25, v66, v27, v26);
      }
    }
    v29 = v66;
    if ( v66 )
    {
      v66 = 0LL;
      v30 = *(void (__fastcall **)(JointResize *__hidden))(*(_QWORD *)v29 + 16LL);
      if ( (char *)v30 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWin32ApplicationView,Microsoft::WRL::Details::InterfaceList<IAppSizeConstraintsCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      {
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWin32ApplicationView,Microsoft::WRL::Details::InterfaceList<IAppSizeConstraintsCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          (__int64)v29,
          (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWin32ApplicationView,Microsoft::WRL::Details::InterfaceList<IAppSizeConstraintsCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
        return;
      }
      goto LABEL_76;
    }
  }
}
