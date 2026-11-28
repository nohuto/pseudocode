/*
 * XREFs of ?StartSwipe@AppBarInvoker@@UEAAJIUtagPOINT@@@Z @ 0x180251C30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z @ 0x180024B20 (--4-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?DismissAllLightDismiss@AppBarInvoker@@AEAAXXZ @ 0x1802515D8 (-DismissAllLightDismiss@AppBarInvoker@@AEAAXXZ.c)
 *     ?FireEvent@AppBarInvoker@@AEAAJW4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z @ 0x1802516A0 (-FireEvent@AppBarInvoker@@AEAAJW4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z.c)
 */

__int64 __fastcall AppBarInvoker::StartSwipe(AppBarInvoker *this, unsigned int __formal, tagPOINT ptStart)
{
  int Service; // eax
  int v7; // edi
  IEdgeUiManager *ptr; // rdi
  HRESULT v9; // r9d
  unsigned int v10; // edx
  tagPOINT m_ptStart; // rcx
  int v12; // eax
  bool v13; // r14
  IImmersiveApplication *v14; // rdi
  HRESULT v15; // eax
  unsigned int v16; // edx
  const _GUID *v17; // r8
  IImmersiveApplication *v18; // rdx
  __int64 v19; // r9
  Microsoft::WRL::ComPtr<IEdgeUiManager> edgeUiMgr; // [rsp+30h] [rbp-10h] BYREF
  HWND__ *targetHwnd; // [rsp+38h] [rbp-8h] BYREF
  void *retaddr; // [rsp+68h] [rbp+28h]
  Microsoft::WRL::ComPtr<IImmersiveApplicationWindow> targetAppWindow; // [rsp+70h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplication> targetedApp; // [rsp+88h] [rbp+48h] BYREF

  if ( !*(_QWORD *)&this->m_invoking )
    return 2LL;
  edgeUiMgr.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&edgeUiMgr);
  Service = IUnknown_QueryService(
              this[-1]._spHint.ptr_,
              (const GUID *const)&SID_EdgeUi,
              &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
              (void **)&edgeUiMgr.ptr_);
  v7 = Service;
  if ( Service >= 0 )
  {
    ptr = edgeUiMgr.ptr_;
    targetedApp.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&targetedApp);
    v7 = ptr->GetTargetApplicationFromPoint(ptr, ptStart, 1, &targetedApp.ptr_);
    if ( v7 == -2147023728 )
      v7 = 0;
    if ( v7 < 0 )
    {
      v9 = v7;
      v10 = 203;
LABEL_30:
      wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v10, "shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp", v9);
      goto LABEL_32;
    }
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)&this->m_invoking + 56LL))(*(_QWORD *)&this->m_invoking) )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)&this->m_invoking + 32LL))(
        *(_QWORD *)&this->m_invoking,
        0LL);
      m_ptStart = this->m_ptStart;
      if ( m_ptStart )
      {
        if ( (*(int (__fastcall **)(tagPOINT, IImmersiveApplication *, Microsoft::WRL::ComPtr<IImmersiveApplicationWindow> *))(**(_QWORD **)&m_ptStart + 104LL))(
               m_ptStart,
               targetedApp.ptr_,
               &targetAppWindow) >= 0
          && LODWORD(targetAppWindow.ptr_) )
        {
          v12 = AppBarInvoker::FireEvent((AppBarInvoker *)((char *)this - 16), Starting, EGIK_TOUCH);
          v7 = v12;
          if ( v12 < 0 )
          {
            v10 = 216;
LABEL_29:
            v9 = v12;
            goto LABEL_30;
          }
          v12 = AppBarInvoker::FireEvent((AppBarInvoker *)((char *)this - 16), Completed, EGIK_TOUCH);
          v7 = v12;
          if ( v12 < 0 )
          {
            v10 = 217;
            goto LABEL_29;
          }
          v7 = 2;
LABEL_32:
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&targetedApp);
          goto LABEL_33;
        }
      }
    }
    v13 = 1;
    if ( targetedApp.ptr_
      && (targetedApp.ptr_->IsQuirkEnabled(targetedApp.ptr_, IAQ_WIN81_WINDOWING_BEHAVIOR)
       || targetedApp.ptr_->IsQuirkEnabled(targetedApp.ptr_, IAQ_WIN8_WINDOWING_BEHAVIOR)) )
    {
      v14 = targetedApp.ptr_;
      targetAppWindow.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&targetAppWindow);
      v15 = v14->GetWindows(v14, IAGWF_ANY, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, (void **)&targetAppWindow.ptr_);
      v7 = v15;
      if ( v15 < 0 )
      {
        v16 = 232;
LABEL_25:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v16,
          "shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp",
          v15);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&targetAppWindow);
        goto LABEL_32;
      }
      v15 = targetAppWindow.ptr_->GetNativeWindow(targetAppWindow.ptr_, &targetHwnd);
      v7 = v15;
      if ( v15 < 0 )
      {
        v16 = 235;
        goto LABEL_25;
      }
      v13 = IsWindowServiceSupported((IShellBrokeredOperations *)targetHwnd, (HWND__ *)&SID_EdgeGesture, v17) < 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&targetAppWindow);
      if ( !v13 )
      {
        AppBarInvoker::DismissAllLightDismiss((AppBarInvoker *)((char *)this - 16));
        v18 = targetedApp.ptr_;
        *(tagPOINT *)&this->gap20 = ptStart;
        LOBYTE(this->m_scheduler.ptr_) = 0;
        Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=(
          (Microsoft::WRL::ComPtr<IImmersiveApplication> *)&this->m_ptStart,
          v18);
        LOBYTE(v19) = 1;
        v12 = (*(__int64 (__fastcall **)(_QWORD, IEdgeUiHint *, IImmersiveApplication *, __int64))(**(_QWORD **)&this->m_invoking
                                                                                                 + 24LL))(
                *(_QWORD *)&this->m_invoking,
                this[-1]._spHint.ptr_,
                targetedApp.ptr_,
                v19);
        v7 = v12;
        if ( v12 < 0 )
        {
          v10 = 252;
          goto LABEL_29;
        }
      }
    }
    v7 = v13 ? 2 : 0;
    goto LABEL_32;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0xC2u,
    "shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp",
    Service);
LABEL_33:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&edgeUiMgr);
  return (unsigned int)v7;
}
