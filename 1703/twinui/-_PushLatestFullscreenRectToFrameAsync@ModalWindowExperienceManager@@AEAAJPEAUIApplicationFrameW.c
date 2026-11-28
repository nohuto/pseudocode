/*
 * XREFs of ?_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameWrapper@@W4WaitOptions@1@@Z @ 0x18030B944
 * Callers:
 *     ?WorkAreaChanged@ModalWindowExperienceManager@@UEAAJKPEBUtagRECT@@@Z @ 0x180077DE0 (-WorkAreaChanged@ModalWindowExperienceManager@@UEAAJKPEBUtagRECT@@@Z.c)
 *     ?_ChangeExperiencePropertiesForView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@_N@Z @ 0x1803094C0 (-_ChangeExperiencePropertiesForView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@PEAUIModalE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180064C30 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7850 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::WrapWithTask__lambda_49381b6652856bf9582430a0a53eb1c0__&___ptr64_ @ 0x1802FF56C (Windows--Internal--ComTaskPool--WrapWithTask__lambda_49381b6652856bf9582430a0a53eb1c0__-___ptr64.c)
 *     ??4?$ComPtr@UIAgileReference@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1803016A0 (--4-$ComPtr@UIAgileReference@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall ModalWindowExperienceManager::_PushLatestFullscreenRectToFrameAsync(
        ModalWindowExperienceManager *this,
        IApplicationFrameWrapper *pFrame,
        ModalWindowExperienceManager::WaitOptions waitOptions)
{
  wil::critical_section *p_m_csViews; // rdi
  IImmersiveLayout *ptr; // rbx
  HRESULT v8; // ebx
  Windows::Internal::TaskOptions v9; // edi
  unsigned int v10; // ebx
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *v11; // rax
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> result; // [rsp+30h] [rbp-30h] BYREF
  __int64 v14; // [rsp+38h] [rbp-28h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (__cdecl*)(_RTL_CRITICAL_SECTION *),&LeaveCriticalSection,wistd::integral_constant<unsigned __int64,2>,_RTL_CRITICAL_SECTION *,0,std::nullptr_t> > > lock; // [rsp+40h] [rbp-20h]
  ModalWindowExperienceManager::_PushLatestFullscreenRectToFrameAsync::__l2::<lambda_49381b6652856bf9582430a0a53eb1c0> worker; // [rsp+48h] [rbp-18h] BYREF
  void *retaddr; // [rsp+78h] [rbp+18h]
  Microsoft::WRL::ComPtr<IImmersiveLayout> layoutManager; // [rsp+80h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper> frame; // [rsp+98h] [rbp+38h] BYREF

  v14 = -2LL;
  layoutManager.ptr_ = 0LL;
  p_m_csViews = &this->m_csViews;
  EnterCriticalSection(&this->m_csViews.m_cs);
  lock.m_ptr = &p_m_csViews->m_cs;
  Microsoft::WRL::ComPtr<IAgileReference>::operator=(
    (Microsoft::WRL::ComPtr<IAgileReference> *)&layoutManager,
    (const Microsoft::WRL::ComPtr<IAgileReference> *)&this->m_layoutManager);
  if ( p_m_csViews )
    LeaveCriticalSection(&p_m_csViews->m_cs);
  ptr = layoutManager.ptr_;
  if ( layoutManager.ptr_ )
  {
    frame.ptr_ = pFrame;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&frame);
    worker.layoutManager.ptr_ = ptr;
    ptr->AddRef(ptr);
    worker.frame.ptr_ = pFrame;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&worker.frame);
    v9 = 66;
    if ( waitOptions != Telemetry )
      v9 = TraceLogging;
    if ( (dword_180687414 & 1) == 0 )
    {
      dword_180687414 |= 1u;
      callingContext = _InterlockedIncrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_dwUniqueCallingContext);
    }
    v10 = callingContext;
    v11 = Windows::Internal::ComTaskPool::WrapWithTask__lambda_49381b6652856bf9582430a0a53eb1c0______ptr64_(
            &result,
            &worker);
    v8 = Windows::Internal::ComTaskPool::RunTask(Any, v9, v10, 0, v11->ptr_, 0LL);
    Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&result);
    if ( v8 >= 0 )
      v8 = 0;
    else
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x8D7u,
        "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&worker.frame);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&worker);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&frame);
  }
  else
  {
    v8 = -2147023728;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&layoutManager);
  return (unsigned int)v8;
}
