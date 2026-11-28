/*
 * XREFs of ?_HandleViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180361378
 * Callers:
 *     ?_OnViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180362B5C (-_OnViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@.c)
 * Callees:
 *     ?_GetViewCount@NotesManager@@AEAAKXZ @ 0x180018044 (-_GetViewCount@NotesManager@@AEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_StickyNotesRS2@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800397F4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_StickyNotesRS2@@@wil@@CAX_NW4Reporti.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     SHIsSameObject_4 @ 0x180127098 (SHIsSameObject_4.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     wil::ResultFromException__lambda_71a3d1a16b2fad9baf4fbf1577913bcb___ @ 0x180341B4C (wil--ResultFromException__lambda_71a3d1a16b2fad9baf4fbf1577913bcb___.c)
 *     ??$Start@$$V@ViewCreatedActivity@NotesManagerTelemetry@@SA?AV01@XZ @ 0x1803424C4 (--$Start@$$V@ViewCreatedActivity@NotesManagerTelemetry@@SA-AV01@XZ.c)
 *     ??1ViewCreatedActivity@NotesManagerTelemetry@@QEAA@XZ @ 0x180344C58 (--1ViewCreatedActivity@NotesManagerTelemetry@@QEAA@XZ.c)
 *     _anonymous_namespace_::SetOwnerForFrameWrapper @ 0x18034A478 (_anonymous_namespace_--SetOwnerForFrameWrapper.c)
 *     ?Stop@ViewCreatedActivity@NotesManagerTelemetry@@QEAAXH_N@Z @ 0x180352B94 (-Stop@ViewCreatedActivity@NotesManagerTelemetry@@QEAAXH_N@Z.c)
 *     ?_GetFrameWrapper@NotesManager@@AEAAJAEBUtagRECT@@_NPEAPEAUIApplicationFrameWrapper@@@Z @ 0x18035F4E0 (-_GetFrameWrapper@NotesManager@@AEAAJAEBUtagRECT@@_NPEAPEAUIApplicationFrameWrapper@@@Z.c)
 *     ?_ShowViewAsync@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180365F9C (-_ShowViewAsync@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@.c)
 *     ?_StartDisableActivationTimeoutTimer@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180366190 (-_StartDisableActivationTimeoutTimer@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shel.c)
 */

// Hidden C++ exception states: #wind=3
HRESULT __fastcall NotesManager::_HandleViewCreated(
        NotesManager *this,
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *view)
{
  CSRWLock *p_m_viewInfosLock; // rbx
  __int64 v4; // rdx
  bool v5; // r8
  std::shared_ptr<NotesManager::ViewInfo> *Mylast; // rdi
  std::shared_ptr<NotesManager::ViewInfo> *i; // r15
  bool v8; // di
  std::shared_ptr<NotesManager::ViewInfo> *Myfirst; // rsi
  std::shared_ptr<NotesManager::ViewInfo> *v10; // r15
  HRESULT FrameWrapper; // eax
  HRESULT v12; // ebx
  unsigned int v13; // edx
  int ViewCount; // eax
  wil::ReportingKind v15; // edx
  bool v16; // cl
  unsigned __int64 v17; // r8
  HRESULT started; // eax
  Microsoft::WRL::ComPtr<ITaskService> v20; // [rsp+28h] [rbp-E0h] BYREF
  IUnknown *punk2; // [rsp+30h] [rbp-D8h] BYREF
  __int64 rect; // [rsp+38h] [rbp-D0h]
  NotesManager::_HandleViewCreated::__l29::<lambda_71a3d1a16b2fad9baf4fbf1577913bcb> rect_8; // [rsp+40h] [rbp-C8h] BYREF
  NotesManagerTelemetry::ViewCreatedActivity activity; // [rsp+60h] [rbp-A8h] BYREF
  void *retaddr; // [rsp+1E0h] [rbp+D8h]

  rect = -2LL;
  punk2 = view;
  p_m_viewInfosLock = &this->m_viewInfosLock;
  v20.ptr_ = (ITaskService *)&this->m_viewInfosLock;
  AcquireSRWLockShared(&this->m_viewInfosLock.m_SRWLock);
  Mylast = this->m_viewInfos._Mylast;
  for ( i = this->m_viewInfos._Myfirst;
        i != Mylast
     && !(unsigned int)SHIsSameObject_4(
                         (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)i->_Ptr->m_view.ptr_,
                         (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)punk2);
        ++i )
  {
    ;
  }
  v8 = i != this->m_viewInfos._Mylast;
  Myfirst = this->m_viewInfos._Myfirst;
  v10 = this->m_viewInfos._Mylast;
  if ( p_m_viewInfosLock )
    ReleaseSRWLockShared(&p_m_viewInfosLock->m_SRWLock);
  if ( !v8 )
  {
    NotesManagerTelemetry::ViewCreatedActivity::Start<>(
      (NotesManagerTelemetry::ViewCreatedActivity *)&activity.m_callbackHolder,
      v4,
      v5);
    v20.ptr_ = 0LL;
    *(__m128i *)&rect_8.__this = _mm_load_si128((const __m128i *)&_xmm);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    FrameWrapper = NotesManager::_GetFrameWrapper(
                     this,
                     (FRAME_SYSTEM_VISUAL *)&rect_8,
                     Myfirst == v10,
                     (IApplicationFrame **)&v20);
    v12 = FrameWrapper;
    if ( FrameWrapper < 0 )
    {
      v13 = 3207;
LABEL_18:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v13,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        FrameWrapper);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
      NotesManagerTelemetry::ViewCreatedActivity::~ViewCreatedActivity((NotesManagerTelemetry::ViewCreatedActivity *)&activity.m_callbackHolder);
      return v12;
    }
    FrameWrapper = v20.ptr_->get_ConnectedUser(v20.ptr_, (wchar_t **)punk2);
    v12 = FrameWrapper;
    if ( FrameWrapper < 0 )
    {
      v13 = 3209;
      goto LABEL_18;
    }
    FrameWrapper = ((__int64 (__fastcall *)(ITaskService *))v20.ptr_->get_TargetServer)(v20.ptr_);
    v12 = FrameWrapper;
    if ( FrameWrapper < 0 )
    {
      v13 = 3210;
      goto LABEL_18;
    }
    rect_8.__this = this;
    rect_8.view = (Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **)&punk2;
    rect_8.frameWrapper = (Microsoft::WRL::ComPtr<IApplicationFrameWrapper> *)&v20;
    rect_8.isFirstView = Myfirst == v10;
    FrameWrapper = wil::ResultFromException__lambda_71a3d1a16b2fad9baf4fbf1577913bcb___(&rect_8);
    v12 = FrameWrapper;
    if ( FrameWrapper < 0 )
    {
      v13 = 3224;
      goto LABEL_18;
    }
    ViewCount = NotesManager::_GetViewCount(this);
    NotesManagerTelemetry::ViewCreatedActivity::Stop(
      (NotesManagerTelemetry::ViewCreatedActivity *)&activity.m_callbackHolder,
      ViewCount - 1,
      this->m_inPenWorkspace);
    FrameWrapper = anonymous_namespace_::SetOwnerForFrameWrapper(
                     (const Microsoft::WRL::ComPtr<IApplicationFrameWrapper> *)&v20,
                     this->m_hMainWnd,
                     this->m_stickyNotesRS2FeaturesEnabled);
    v12 = FrameWrapper;
    if ( FrameWrapper < 0 )
    {
      v13 = 3228;
      goto LABEL_18;
    }
    wil::Feature<__WilFeatureTraits_Feature_StickyNotesRS2>::ReportUsageToService(v16, v15, v17);
    if ( Myfirst == v10 )
    {
      started = NotesManager::_StartDisableActivationTimeoutTimer(
                  this,
                  (Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)punk2);
      if ( started < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0xCA8u,
          "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          started);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    NotesManagerTelemetry::ViewCreatedActivity::~ViewCreatedActivity((NotesManagerTelemetry::ViewCreatedActivity *)&activity.m_callbackHolder);
  }
  return NotesManager::_ShowViewAsync(this, (Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)punk2);
}
