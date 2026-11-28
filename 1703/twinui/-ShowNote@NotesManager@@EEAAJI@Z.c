/*
 * XREFs of ?ShowNote@NotesManager@@EEAAJI@Z @ 0x18034A980
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$Start@AEAI@ShowNote@NotesManagerTelemetry@@SA?AV01@AEAI@Z @ 0x1803425E4 (--$Start@AEAI@ShowNote@NotesManagerTelemetry@@SA-AV01@AEAI@Z.c)
 *     ??1ShowNote@NotesManagerTelemetry@@QEAA@XZ @ 0x180344AA0 (--1ShowNote@NotesManagerTelemetry@@QEAA@XZ.c)
 *     _anonymous_namespace_::SetOwnerForFrameWrapper @ 0x18034A478 (_anonymous_namespace_--SetOwnerForFrameWrapper.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18034DDE8 (-Stop@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ?_GetViewInfo@NotesManager@@AEAAJHAEAV?$shared_ptr@UViewInfo@NotesManager@@@std@@@Z @ 0x18035FE98 (-_GetViewInfo@NotesManager@@AEAAJHAEAV-$shared_ptr@UViewInfo@NotesManager@@@std@@@Z.c)
 *     ?_ShowViewAsync@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180365F9C (-_ShowViewAsync@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=3
__int64 __fastcall NotesManager::ShowNote(NotesManager *this, int viewId, bool a3)
{
  HRESULT ViewInfo; // eax
  unsigned int v6; // ebx
  unsigned int v7; // edx
  __int64 v8; // rdx
  signed __int32 *v9; // roff
  signed __int32 v10; // eax
  signed __int32 v11; // ett
  __int64 v12; // rdi
  _RTL_SRWLOCK *v13; // rbx
  HRESULT v14; // edx
  _BYTE viewInfoPtr[24]; // [rsp+28h] [rbp-E0h] OVERLAPPED BYREF
  CAutoSRWExclusiveLock writeLock; // [rsp+40h] [rbp-C8h]
  __int64 v18; // [rsp+48h] [rbp-C0h]
  NotesManagerTelemetry::ShowNote activity; // [rsp+50h] [rbp-B8h] BYREF
  void *retaddr; // [rsp+1D0h] [rbp+C8h]

  writeLock._psrwLock = (CSRWLock *)-2LL;
  *(_DWORD *)viewInfoPtr = viewId;
  NotesManagerTelemetry::ShowNote::Start<unsigned int &>(
    (NotesManagerTelemetry::ShowNote *)&activity.m_callbackHolder,
    (unsigned int *)viewInfoPtr,
    a3);
  *(_OWORD *)&viewInfoPtr[8] = 0LL;
  ViewInfo = NotesManager::_GetViewInfo(
               (NotesManager *)((char *)this - 112),
               viewId,
               (std::shared_ptr<NotesManager::ViewInfo> *)&viewInfoPtr[8]);
  v6 = ViewInfo;
  if ( ViewInfo < 0 )
  {
    v7 = 2642;
LABEL_14:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v7,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      ViewInfo);
    goto LABEL_17;
  }
  v8 = *(_QWORD *)&viewInfoPtr[8];
  v9 = (signed __int32 *)(*(_QWORD *)&viewInfoPtr[8] + 8LL);
  _m_prefetchw((const void *)(*(_QWORD *)&viewInfoPtr[8] + 8LL));
  v10 = *v9;
  do
  {
    v11 = v10;
    v10 = _InterlockedCompareExchange((volatile signed __int32 *)(v8 + 8), v10, v10);
  }
  while ( v11 != v10 );
  if ( v10 )
  {
    v12 = *(_QWORD *)&viewInfoPtr[8];
    v13 = (_RTL_SRWLOCK *)(*(_QWORD *)&viewInfoPtr[8] + 56LL);
    v18 = *(_QWORD *)&viewInfoPtr[8] + 56LL;
    AcquireSRWLockExclusive((PSRWLOCK)(*(_QWORD *)&viewInfoPtr[8] + 56LL));
    *(_BYTE *)(v12 + 21) = 1;
    if ( v13 )
      ReleaseSRWLockExclusive(v13);
    ViewInfo = anonymous_namespace_::SetOwnerForFrameWrapper(
                 (const Microsoft::WRL::ComPtr<IApplicationFrameWrapper> *)(v12 + 32),
                 (HWND)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,INotesManager,IApplicationFrameEventHandler,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,IImmersiveLayoutChanges,IPrivilegedOperationsConsumer>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,Microsoft::WRL::Details::InterfaceList<INotesManager,Microsoft::WRL::Details::InterfaceList<IApplicationFrameEventHandler,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutChanges,Microsoft::WRL::Details::InterfaceList<IPrivilegedOperationsConsumer,Microsoft::WRL::Details::Nil> > > > > > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,Microsoft::WRL::Details::InterfaceList<INotesManager,Microsoft::WRL::Details::InterfaceList<IApplicationFrameEventHandler,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutChanges,Microsoft::WRL::Details::InterfaceList<IPrivilegedOperationsConsumer,Microsoft::WRL::Details::Nil> > > > > > > > >,0,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,Microsoft::WRL::Details::InterfaceList<INotesManager,Microsoft::WRL::Details::InterfaceList<IApplicationFrameEventHandler,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutChanges,Microsoft::WRL::Details::InterfaceList<IPrivilegedOperationsConsumer,Microsoft::WRL::Details::Nil> > > > > > > >,1,1>::CImmersiveShellComponentWithGITSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,CImmersiveShellComponent,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil> >,1,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil> >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0>::IServiceProvider::IUnknown::__vftable,
                 this->m_timeKeeper.m_startTime);
    v6 = ViewInfo;
    if ( ViewInfo < 0 )
    {
      v7 = 2653;
      goto LABEL_14;
    }
    ViewInfo = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v12 + 32) + 104LL))(
                 *(_QWORD *)(v12 + 32),
                 *(_QWORD *)(v12 + 24));
    v6 = ViewInfo;
    if ( ViewInfo < 0 )
    {
      v7 = 2654;
      goto LABEL_14;
    }
    ViewInfo = NotesManager::_ShowViewAsync(
                 (NotesManager *)((char *)this - 112),
                 *(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **)(v12 + 24));
    v6 = ViewInfo;
    if ( ViewInfo < 0 )
    {
      v7 = 2655;
      goto LABEL_14;
    }
    wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
      v14);
  }
  v6 = 0;
LABEL_17:
  if ( *(_QWORD *)&viewInfoPtr[16] )
    std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&viewInfoPtr[16]);
  NotesManagerTelemetry::ShowNote::~ShowNote((NotesManagerTelemetry::ShowNote *)&activity.m_callbackHolder);
  return v6;
}
