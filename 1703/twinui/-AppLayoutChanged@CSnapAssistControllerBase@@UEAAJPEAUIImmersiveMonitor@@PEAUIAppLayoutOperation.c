/*
 * XREFs of ?AppLayoutChanged@CSnapAssistControllerBase@@UEAAJPEAUIImmersiveMonitor@@PEAUIAppLayoutOperation@@@Z @ 0x1804227D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIMultitaskingViewTaskScheduler@@@?$ComPtr@UIMultitaskingViewServiceProvider@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIMultitaskingViewTaskScheduler@@@WRL@Microsoft@@@Details@12@@Z @ 0x180422324 (--$As@UIMultitaskingViewTaskScheduler@@@-$ComPtr@UIMultitaskingViewServiceProvider@@@WRL@Microso.c)
 *     MakeMultitaskingViewTaskCallback__lambda_43df40ce1cd126620c0db0eea95de174___ @ 0x1804223E4 (MakeMultitaskingViewTaskCallback__lambda_43df40ce1cd126620c0db0eea95de174___.c)
 */

__int64 __fastcall CSnapAssistControllerBase::AppLayoutChanged(
        CSnapAssistControllerBase *this,
        IImmersiveMonitor *__formal,
        IAppLayoutOperation *pChangeOperation)
{
  IMultitaskingViewTaskCallback *v5; // rdx
  HRESULT MultitaskingViewTaskCallback__lambda_43df40ce1cd126620c0db0eea95de174; // eax
  unsigned int v7; // ebx
  HRESULT v8; // eax
  unsigned int v9; // edx
  IMultitaskingViewTaskScheduler *ptr; // rcx
  IMultitaskingViewTaskScheduler *v11; // rcx
  Microsoft::WRL::ComPtr<IAppLayout> spNewAppLayout; // [rsp+20h] [rbp-10h] BYREF
  void *retaddr; // [rsp+38h] [rbp+8h]
  Microsoft::WRL::ComPtr<IMultitaskingViewTaskScheduler> spTaskScheduler; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewTaskCallback> spMTVTaskCallback; // [rsp+58h] [rbp+28h] BYREF

  spNewAppLayout.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spNewAppLayout);
  if ( pChangeOperation->GetNewAppLayout(pChangeOperation, (IAppLayout **)&spNewAppLayout) < 0
    || spNewAppLayout.ptr_->GetItemCountOfType(spNewAppLayout.ptr_, ALIT_BUFFER) == 1 )
  {
    goto LABEL_15;
  }
  spMTVTaskCallback.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMTVTaskCallback);
  MultitaskingViewTaskCallback__lambda_43df40ce1cd126620c0db0eea95de174 = MakeMultitaskingViewTaskCallback__lambda_43df40ce1cd126620c0db0eea95de174_(
                                                                            &spMTVTaskCallback.ptr_,
                                                                            v5);
  v7 = MultitaskingViewTaskCallback__lambda_43df40ce1cd126620c0db0eea95de174;
  if ( MultitaskingViewTaskCallback__lambda_43df40ce1cd126620c0db0eea95de174 >= 0 )
  {
    spTaskScheduler.ptr_ = 0LL;
    v8 = Microsoft::WRL::ComPtr<IMultitaskingViewServiceProvider>::As<IMultitaskingViewTaskScheduler>(
           (Microsoft::WRL::ComPtr<IMultitaskingViewServiceProvider> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISnapAssistControllerPrivate,Microsoft::WRL::Details::InterfaceList<ISnapAssistCallback,Microsoft::WRL::Details::InterfaceList<ITabletModePositionerManagerNotification,Microsoft::WRL::Details::Nil> > >,1,0>,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IMultitaskingViewTaskScheduler> >)&spTaskScheduler);
    v7 = v8;
    if ( v8 < 0 )
    {
      v9 = 144;
      goto LABEL_9;
    }
    v8 = spTaskScheduler.ptr_->QueueTask(spTaskScheduler.ptr_, spMTVTaskCallback.ptr_, None);
    v7 = v8;
    if ( v8 < 0 )
    {
      v9 = 147;
LABEL_9:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v9,
        "shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
        v8);
      ptr = spTaskScheduler.ptr_;
      if ( spTaskScheduler.ptr_ )
      {
        spTaskScheduler.ptr_ = 0LL;
        ptr->Release(ptr);
      }
      goto LABEL_11;
    }
    v11 = spTaskScheduler.ptr_;
    if ( spTaskScheduler.ptr_ )
    {
      spTaskScheduler.ptr_ = 0LL;
      v11->Release(v11);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMTVTaskCallback);
LABEL_15:
    v7 = 0;
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x8Du,
    "shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
    MultitaskingViewTaskCallback__lambda_43df40ce1cd126620c0db0eea95de174);
LABEL_11:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMTVTaskCallback);
LABEL_16:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spNewAppLayout);
  return v7;
}
