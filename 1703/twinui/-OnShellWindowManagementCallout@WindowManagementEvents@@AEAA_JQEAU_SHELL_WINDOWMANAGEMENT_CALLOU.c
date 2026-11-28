/*
 * XREFs of ?OnShellWindowManagementCallout@WindowManagementEvents@@AEAA_JQEAU_SHELL_WINDOWMANAGEMENT_CALLOUT_INFO@@@Z @ 0x180499AE0
 * Callers:
 *     ?v_WndProc@WindowManagementEvents@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800671E0 (-v_WndProc@WindowManagementEvents@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall WindowManagementEvents::OnShellWindowManagementCallout(
        WindowManagementEvents *this,
        _SHELL_WINDOWMANAGEMENT_CALLOUT_INFO *const info)
{
  __int64 v3; // rdi
  SHELL_WINDOWMANAGEMENT_CALLOUT_MSG_ID msg; // edx
  __int32 v6; // edx
  IApplicationViewCollection *ptr; // rbx
  HRESULT v8; // eax
  IWindowManagementJointResizeEvents *v9; // rcx
  __int64 deviceType; // r9
  IWindowManagementJointResizeEvents_vtbl *v11; // rax
  int v12; // eax
  IWindowManagementShowMoveSizeEvents *v13; // rcx
  IApplicationViewCollection *v14; // rbx
  __int128 v16; // [rsp+50h] [rbp-10h] BYREF
  void *retaddr; // [rsp+78h] [rbp+18h]
  Microsoft::WRL::ComPtr<IApplicationView> view; // [rsp+88h] [rbp+28h] BYREF

  v3 = 0LL;
  msg = info->msg;
  if ( msg )
  {
    v6 = msg - 1;
    if ( v6 )
    {
      if ( v6 == 1 && this->m_jointResizeEvents.ptr_ )
      {
        ptr = this->m_viewCollection.ptr_;
        view.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
        v8 = ptr->GetViewForHwnd(ptr, info->hwnd, &view.ptr_);
        if ( v8 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x15Bu,
            "shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
            v8);
LABEL_14:
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
          return v3;
        }
        v9 = this->m_jointResizeEvents.ptr_;
        deviceType = (unsigned int)info->data.arrangementInfo.deviceType;
        v11 = v9->__vftable;
        v16 = *(_OWORD *)&info->data.arrangementInfo.ptMouse.x;
        v12 = ((__int64 (__fastcall *)(IWindowManagementJointResizeEvents *, IApplicationView *, __int128 *, __int64, int))v11->OnArrangedWindowSizeStarted)(
                v9,
                view.ptr_,
                &v16,
                deviceType,
                info->data.arrangementInfo.rcArrange.left);
LABEL_12:
        if ( v12 >= 0 )
          v3 = 1LL;
        goto LABEL_14;
      }
    }
    else
    {
      v13 = this->m_showMoveSizeEvents.ptr_;
      if ( v13 )
        return v13->OnShowWindowPolicy(
                 v13,
                 info->hwnd,
                 info->data.showWindowInfo.showCommand,
                 (unsigned int *)&info->data.arrangementInfo.ptMouse.y,
                 &info->data.showWindowInfo.rcArrangeAt) >= 0;
    }
  }
  else if ( this->m_arrangementEvents.ptr_ )
  {
    v14 = this->m_viewCollection.ptr_;
    view.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
    v14->GetViewForHwnd(v14, info->hwnd, &view.ptr_);
    v12 = ((__int64 (__fastcall *)(IWindowManagementArrangementEvents *, IApplicationView *, _QWORD, _QWORD, int, int, unsigned int *, char *))this->m_arrangementEvents.ptr_->OnGetWindowArrangementRects)(
            this->m_arrangementEvents.ptr_,
            view.ptr_,
            *(_QWORD *)&info->data.arrangementInfo.ptMouse,
            info->data.arrangementInfo.modifiersState,
            info->data.showWindowInfo.rcArrangeAt.top,
            info->data.showWindowInfo.rcArrangeAt.right,
            &info->data.sizeStartingInfo.uModifiers,
            (char *)&info->data.sizeStartingInfo + 36);
    goto LABEL_12;
  }
  return v3;
}
