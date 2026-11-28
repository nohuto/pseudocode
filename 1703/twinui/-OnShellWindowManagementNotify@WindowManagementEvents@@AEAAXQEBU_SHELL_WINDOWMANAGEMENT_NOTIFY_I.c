/*
 * XREFs of ?OnShellWindowManagementNotify@WindowManagementEvents@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_INFO@@@Z @ 0x180067250
 * Callers:
 *     ?v_WndProc@WindowManagementEvents@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800671E0 (-v_WndProc@WindowManagementEvents@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnForegroundProcessChanged@PenWorkspaceDiscoverBroker@@UEAAXKKIIIII@Z @ 0x180067A00 (-OnForegroundProcessChanged@PenWorkspaceDiscoverBroker@@UEAAXKKIIIII@Z.c)
 *     ?OnSizeConstraintsQueried@JointResize@@UEAAXPEAUIApplicationView@@UtagSIZE@@1@Z @ 0x18007C290 (-OnSizeConstraintsQueried@JointResize@@UEAAXPEAUIApplicationView@@UtagSIZE@@1@Z.c)
 *     ?OnArrangedWindowBorderEnter@JointResize@@UEAAXPEAUHWND__@@HI@Z @ 0x1800CFA70 (-OnArrangedWindowBorderEnter@JointResize@@UEAAXPEAUHWND__@@HI@Z.c)
 *     ?OnArrangedWindowBorderExit@JointResize@@UEAAXXZ @ 0x1800CFB60 (-OnArrangedWindowBorderExit@JointResize@@UEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall WindowManagementEvents::OnShellWindowManagementNotify(
        WindowManagementEvents *this,
        const _SHELL_WINDOWMANAGEMENT_NOTIFY_INFO *const info)
{
  SHELL_WINDOWMANAGEMENT_NOTIFY_MSG_ID msg; // r8d
  __int32 v5; // r8d
  __int32 v6; // r8d
  __int32 v7; // r8d
  IWindowManagementInputUsageEvents *ptr; // rcx
  unsigned int penInputInS; // r10d
  unsigned int touchInputInS; // r11d
  unsigned int hidInputInS; // ebx
  unsigned int mouseInputInS; // edi
  __int64 KeyboardInputInS; // r9
  __int64 pidCurrent; // r8
  __int64 pidPrev; // rdx
  void (__fastcall *OnForegroundProcessChanged)(IWindowManagementInputUsageEvents *, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); // rax
  __int32 v17; // r8d
  IApplicationViewCollection *v18; // rcx
  HWND__ *v19; // rdx
  HRESULT v20; // eax
  IWindowManagementConstraintsEvents *v21; // rcx
  IWindowManagementJointResizeEvents *v22; // rcx
  __int64 lParam; // r9
  unsigned __int64 wParam; // r8
  void (__fastcall *OnSizeConstraintsQueried)(IWindowManagementJointResizeEvents *, IApplicationView *, tagSIZE, tagSIZE); // rax
  IApplicationView *v26; // rcx
  void (__fastcall *OnArrangedWindowBorderExit)(JointResize *); // rax
  IWindowManagementJointResizeEvents *v28; // rcx
  __int64 v29; // r9
  __int64 left; // r8
  void (__fastcall *OnArrangedWindowBorderEnter)(IWindowManagementJointResizeEvents *, HWND__ *, int, unsigned int); // rax
  HWND__ *hwnd; // rdx
  IWindowManagementJointResizeEvents *v33; // rcx
  __int32 v34; // r8d
  __int32 v35; // r8d
  IApplicationViewCollection *v36; // rbx
  HRESULT v37; // eax
  unsigned int v38; // edx
  IWindowManagementArrangementEvents *v39; // rcx
  IApplicationViewCollection *v40; // rbx
  IWindowManagementShowMoveSizeEvents *v41; // rcx
  __int64 v42; // r9
  __int64 v43; // r8
  IWindowManagementShowMoveSizeEvents_vtbl *v44; // rax
  IApplicationViewCollection *v45; // rbx
  IWindowManagementJointResizeEvents *v46; // rcx
  int v47; // edi
  IWindowManagementJointResizeEvents *v48; // rcx
  IWindowManagementJointResizeEvents_vtbl *v49; // rax
  __int128 v50; // [rsp+50h] [rbp-10h] BYREF
  void *retaddr; // [rsp+78h] [rbp+18h]
  Microsoft::WRL::ComPtr<IApplicationView> view; // [rsp+88h] [rbp+28h] BYREF

  msg = info->msg;
  if ( msg > SWNMI_WINDOW_BORDER_ENTER_SIZE )
  {
    v5 = msg - 6;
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
            ptr = this->m_inputUsageEvents.ptr_;
            if ( ptr )
            {
              penInputInS = info->data.trackingInfo.wWindowDpi;
              touchInputInS = info->data.inputUsage.TouchInputInS;
              hidInputInS = info->data.inputUsage.HidInputInS;
              mouseInputInS = info->data.inputUsage.MouseInputInS;
              KeyboardInputInS = info->data.inputUsage.KeyboardInputInS;
              pidCurrent = info->data.inputUsage.pidCurrent;
              pidPrev = info->data.inputUsage.pidPrev;
              OnForegroundProcessChanged = ptr->OnForegroundProcessChanged;
              if ( (char *)OnForegroundProcessChanged == (char *)PenWorkspaceDiscoverBroker::OnForegroundProcessChanged )
                PenWorkspaceDiscoverBroker::OnForegroundProcessChanged(
                  (PenWorkspaceDiscoverBroker *)ptr,
                  pidPrev,
                  pidCurrent,
                  KeyboardInputInS,
                  mouseInputInS,
                  hidInputInS,
                  touchInputInS,
                  penInputInS);
              else
                OnForegroundProcessChanged(
                  ptr,
                  pidPrev,
                  pidCurrent,
                  KeyboardInputInS,
                  mouseInputInS,
                  hidInputInS,
                  touchInputInS,
                  penInputInS);
            }
          }
        }
        else
        {
          v46 = this->m_jointResizeEvents.ptr_;
          v47 = 0;
          if ( v46 )
          {
            LOBYTE(v47) = info->data.posChanged.fShellControlledPosition == 0;
            v46->OnArrangedWindowSizeCompleted(v46, v47);
          }
        }
      }
      else
      {
        v48 = this->m_jointResizeEvents.ptr_;
        if ( v48 )
        {
          v49 = v48->__vftable;
          v50 = *(_OWORD *)&info->data.inputUsage.KeyboardInputInS;
          ((void (__fastcall *)(IWindowManagementJointResizeEvents *, __int128 *))v49->OnArrangedWindowSizeUpdated)(
            v48,
            &v50);
        }
      }
      return;
    }
    v33 = this->m_jointResizeEvents.ptr_;
    if ( !v33 )
      return;
    OnArrangedWindowBorderExit = (void (__fastcall *)(JointResize *))v33->OnArrangedWindowBorderExit;
    if ( OnArrangedWindowBorderExit == JointResize::OnArrangedWindowBorderExit )
    {
      JointResize::OnArrangedWindowBorderExit((JointResize *)v33);
      return;
    }
LABEL_22:
    ((void (*)(void))OnArrangedWindowBorderExit)();
    return;
  }
  if ( msg == SWNMI_WINDOW_BORDER_ENTER_SIZE )
  {
    v28 = this->m_jointResizeEvents.ptr_;
    if ( v28 )
    {
      v29 = info->data.inputUsage.pidPrev;
      left = (unsigned int)info->data.posChanged.rcFinal.left;
      OnArrangedWindowBorderEnter = v28->OnArrangedWindowBorderEnter;
      hwnd = info->hwnd;
      if ( (char *)OnArrangedWindowBorderEnter == (char *)JointResize::OnArrangedWindowBorderEnter )
        JointResize::OnArrangedWindowBorderEnter((JointResize *)v28, hwnd, left, v29);
      else
        OnArrangedWindowBorderEnter(v28, hwnd, left, v29);
    }
    return;
  }
  if ( msg == SWNMI_SHELL_TRACKED_WINDOW_POS_CHANGED )
  {
    if ( !this->m_showMoveSizeEvents.ptr_ )
      return;
    v45 = this->m_viewCollection.ptr_;
    view.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
    v37 = v45->GetViewForHwnd(v45, info->hwnd, &view.ptr_);
    if ( v37 >= 0 )
    {
      v41 = this->m_showMoveSizeEvents.ptr_;
      v42 = info->data.inputUsage.pidCurrent;
      v43 = info->data.inputUsage.pidPrev;
      v44 = v41->__vftable;
      v50 = *(_OWORD *)&info->data.inputUsage.KeyboardInputInS;
      ((void (__fastcall *)(IWindowManagementShowMoveSizeEvents *, IApplicationView *, __int64, __int64, __int128 *))v44->OnShellTrackedWindowPosChanged)(
        v41,
        view.ptr_,
        v43,
        v42,
        &v50);
      goto LABEL_46;
    }
    v38 = 416;
    goto LABEL_42;
  }
  v17 = msg - 1;
  if ( v17 )
  {
    v34 = v17 - 1;
    if ( v34 )
    {
      v35 = v34 - 1;
      if ( !v35 )
      {
        v39 = this->m_arrangementEvents.ptr_;
        if ( v39 )
          v39->OnHotkey(v39, info->data.simplePayload.wParam, info->data.simplePayload.lParam);
        return;
      }
      if ( v35 != 1 || !this->m_showMoveSizeEvents.ptr_ || GetKeyState(1) >= 0 )
        return;
      v36 = this->m_viewCollection.ptr_;
      view.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
      v37 = v36->GetViewForHwnd(v36, info->hwnd, &view.ptr_);
      if ( v37 >= 0 )
      {
        this->m_showMoveSizeEvents.ptr_->OnMoveSizeAttempted(
          this->m_showMoveSizeEvents.ptr_,
          view.ptr_,
          info->data.inputUsage.pidPrev);
LABEL_46:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
        return;
      }
      v38 = 434;
    }
    else
    {
      if ( !this->m_arrangementEvents.ptr_ )
        return;
      v40 = this->m_viewCollection.ptr_;
      view.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
      v37 = v40->GetViewForHwnd(v40, info->hwnd, &view.ptr_);
      if ( v37 >= 0 )
      {
        this->m_arrangementEvents.ptr_->OnWindowArrangementCompleted(
          this->m_arrangementEvents.ptr_,
          view.ptr_,
          info->data.inputUsage.pidPrev);
        goto LABEL_46;
      }
      v38 = 398;
    }
LABEL_42:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v38,
      "shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
      v37);
    goto LABEL_46;
  }
  if ( this->m_constraintsEvents.ptr_ || this->m_jointResizeEvents.ptr_ )
  {
    v18 = this->m_viewCollection.ptr_;
    v19 = info->hwnd;
    view.ptr_ = 0LL;
    v20 = v18->GetViewForHwnd(v18, v19, &view.ptr_);
    if ( v20 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x174u,
        "shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
        v20);
    }
    else
    {
      v21 = this->m_constraintsEvents.ptr_;
      if ( v21 )
        ((void (__fastcall *)(IWindowManagementConstraintsEvents *, IApplicationView *, unsigned __int64, __int64, unsigned __int16))v21->OnSizeConstraintsQueried)(
          v21,
          view.ptr_,
          info->data.simplePayload.wParam,
          info->data.simplePayload.lParam,
          info->data.trackingInfo.wWindowDpi);
      v22 = this->m_jointResizeEvents.ptr_;
      if ( v22 )
      {
        lParam = info->data.simplePayload.lParam;
        wParam = info->data.simplePayload.wParam;
        OnSizeConstraintsQueried = v22->OnSizeConstraintsQueried;
        if ( (char *)OnSizeConstraintsQueried == (char *)JointResize::OnSizeConstraintsQueried )
          JointResize::OnSizeConstraintsQueried((JointResize *)v22, view.ptr_, (tagSIZE)wParam, (tagSIZE)lParam);
        else
          ((void (__fastcall *)(IWindowManagementJointResizeEvents *, IApplicationView *, unsigned __int64, __int64))OnSizeConstraintsQueried)(
            v22,
            view.ptr_,
            wParam,
            lParam);
      }
    }
    v26 = view.ptr_;
    if ( view.ptr_ )
    {
      view.ptr_ = 0LL;
      OnArrangedWindowBorderExit = (void (__fastcall *)(JointResize *))v26->Release;
      goto LABEL_22;
    }
  }
}
