/*
 * XREFs of ?FireEvent@AppBarInvoker@@AEAAJW4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z @ 0x180234800
 * Callers:
 *     ?CancelSwipe@AppBarInvoker@@UEAAJXZ @ 0x180234620 (-CancelSwipe@AppBarInvoker@@UEAAJXZ.c)
 *     ?CommitSwipe@AppBarInvoker@@UEAAJIUtagPOINT@@@Z @ 0x180234690 (-CommitSwipe@AppBarInvoker@@UEAAJIUtagPOINT@@@Z.c)
 *     ?ContinueSwipe@AppBarInvoker@@UEAAJIUtagPOINT@@@Z @ 0x1802346E0 (-ContinueSwipe@AppBarInvoker@@UEAAJIUtagPOINT@@@Z.c)
 *     ?InvokeForApp@AppBarInvoker@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x180234BF0 (-InvokeForApp@AppBarInvoker@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?StartSwipe@AppBarInvoker@@UEAAJIUtagPOINT@@@Z @ 0x180234D90 (-StartSwipe@AppBarInvoker@@UEAAJIUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?InitializeScheduler@AppBarInvoker@@AEAAJXZ @ 0x180234A64 (-InitializeScheduler@AppBarInvoker@@AEAAJXZ.c)
 */

__int64 __fastcall AppBarInvoker::FireEvent(
        AppBarInvoker *this,
        EdgeGestureEventToTrigger ett,
        EDGEGESTURE_INVOCATION_KIND invocationKind)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  IImmersiveApplication *ptr; // rbx
  HRESULT v10; // eax
  unsigned int v11; // edi
  unsigned int v12; // edx
  IRunnableTask *v13; // rbx
  HWND__ *v14; // rax
  HRESULT v15; // eax
  HWND__ *targetHwnd; // [rsp+30h] [rbp-10h] BYREF
  void *retaddr; // [rsp+68h] [rbp+28h]
  Microsoft::WRL::ComPtr<IImmersiveApplicationWindow> targetAppWindow; // [rsp+70h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplicationManager> appManager; // [rsp+88h] [rbp+48h] BYREF

  if ( !this->m_targetApp.ptr_ )
    return 0LL;
  if ( !this->m_scheduler.ptr_ )
  {
    v6 = AppBarInvoker::InitializeScheduler(this);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x14Fu,
        "shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp",
        v6);
      return v7;
    }
  }
  if ( ett == Completed )
  {
    appManager.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appManager);
    if ( IUnknown_QueryService(
           this->_spunkSite.ptr_,
           &IID_IImmersiveApplicationManager,
           &GUID_bf63999f_7411_40da_861c_df72c0ffee84,
           (void **)&appManager.ptr_) >= 0 )
      appManager.ptr_->ActivateApplication(appManager.ptr_, this->m_targetApp.ptr_, IAAO_NOFORGETIFHUNG);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appManager);
  }
  targetAppWindow.ptr_ = 0LL;
  ptr = this->m_targetApp.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&targetAppWindow);
  v10 = ptr->GetWindows(ptr, IAGWF_ANY, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, (void **)&targetAppWindow.ptr_);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v10 = targetAppWindow.ptr_->GetNativeWindow(targetAppWindow.ptr_, &targetHwnd);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 353;
      goto LABEL_13;
    }
    v13 = (IRunnableTask *)operator new(0x58uLL, &std::nothrow);
    if ( v13 )
    {
      v14 = targetHwnd;
      HIDWORD(v13[5].lpVtbl) = 0;
      LODWORD(v13[6].lpVtbl) = 0;
      v13[7].lpVtbl = 0LL;
      LODWORD(v13[8].lpVtbl) = 0;
      v13->lpVtbl = (IRunnableTaskVtbl *)CAppBarTask::`vftable'{for `IRunnableTask'};
      v13[1].lpVtbl = (IRunnableTaskVtbl *)CAppBarTask::`vftable'{for `IServiceProvider'};
      v13[2].lpVtbl = (IRunnableTaskVtbl *)CAppBarTask::`vftable'{for `IQueryContinue'};
      v13[3].lpVtbl = (IRunnableTaskVtbl *)CAppBarTask::`vftable'{for `IObjectWithCancelEvent'};
      v13[4].lpVtbl = (IRunnableTaskVtbl *)CAppBarTask::`vftable'{for `ITestRunnableTask'};
      LODWORD(v13[5].lpVtbl) = 1;
      v13[9].lpVtbl = (IRunnableTaskVtbl *)v14;
      LODWORD(v13[10].lpVtbl) = ett;
      HIDWORD(v13[10].lpVtbl) = invocationKind;
    }
    else
    {
      v13 = 0LL;
    }
    if ( !v13 )
    {
      v11 = -2147024882;
      wil::details::in1diag3::Return_Hr(retaddr, 0x164u, "shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp", -2147024882);
      goto LABEL_23;
    }
    v13->AddRef(v13);
    v15 = this->m_scheduler.ptr_->AddTask(
            this->m_scheduler.ptr_,
            v13,
            &TOID_EdgeGestureCallbacks,
            (unsigned __int64)targetHwnd,
            0x10000000u);
    v11 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x168u,
        "shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp",
        v15);
      v13->Release(v13);
      goto LABEL_23;
    }
    v13->Release(v13);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&targetAppWindow);
    return 0LL;
  }
  v12 = 350;
LABEL_13:
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v12, "shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp", v10);
LABEL_23:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&targetAppWindow);
  return v11;
}
