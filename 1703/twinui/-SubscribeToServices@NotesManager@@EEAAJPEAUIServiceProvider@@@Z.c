/*
 * XREFs of ?SubscribeToServices@NotesManager@@EEAAJPEAUIServiceProvider@@@Z @ 0x18007C9F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_StickyNotes@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180039308 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_StickyNotes@@@wil@@CAX_NW4ReportingK.c)
 *     ?Register@CImmersiveSessionIdleDetector@@UEAAJPEAUIImmersiveSessionIdleNotification@@PEAK@Z @ 0x18003E340 (-Register@CImmersiveSessionIdleDetector@@UEAAJPEAUIImmersiveSessionIdleNotification@@PEAK@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800422DC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::SubscribeToServices(
        NotesManager *this,
        IServiceProvider *pServiceProvider,
        unsigned __int64 a3)
{
  _WORD *Value; // rax
  std::atomic<bool> *p_m_focusLastActiveWindow; // rbx
  __int64 v7; // rcx
  HRESULT v8; // ebp
  Microsoft::WRL::Details::Dummy v9; // r8
  __int64 v10; // rbx
  __int64 v11; // rax
  HRESULT v12; // ebx
  unsigned __int64 *p_cchStringData; // rbx
  unsigned __int64 cchStringData; // rcx
  unsigned __int64 *p_cchStringDataCapacity; // r14
  IImmersiveSessionIdleNotification *v16; // rdx
  CImmersiveSessionIdleDetector *v17; // rcx
  std::atomic<bool> *p_m_closeApplicationStarted; // r8
  HRESULT (__fastcall *v19)(CImmersiveSessionIdleDetector *, IImmersiveSessionIdleNotification *, unsigned int *); // rax
  int v20; // eax
  unsigned int v22; // edx
  unsigned int v23; // edx
  wchar_t *strRef[2]; // [rsp+30h] [rbp-68h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v25; // [rsp+40h] [rbp-58h] BYREF
  void *retaddr; // [rsp+98h] [rbp+0h]

  strRef[1] = (wchar_t *)-2LL;
  wil::Feature<__WilFeatureTraits_Feature_StickyNotes>::ReportUsageToService(
    (bool)this,
    (wil::ReportingKind)pServiceProvider,
    a3);
  Value = (_WORD *)this->m_closingViewInfosLock.m_SRWLock.Value;
  if ( !Value || !*Value )
    return 0LL;
  p_m_focusLastActiveWindow = &this->m_focusLastActiveWindow;
  v7 = *(_QWORD *)&this->m_focusLastActiveWindow._My_val;
  if ( v7 )
  {
    *(_QWORD *)&p_m_focusLastActiveWindow->_My_val = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  v8 = pServiceProvider->QueryService(
         pServiceProvider,
         (const _GUID *)&SID_ViewEventDispatcher,
         &GUID_f5ef6433_2dc3_4aeb_b387_7c6cba1c012e,
         (void **)&this->m_focusLastActiveWindow);
  if ( v8 < 0 )
  {
    v22 = 2870;
    goto LABEL_19;
  }
  strRef[0] = (wchar_t *)this->m_closingViewInfosLock.m_SRWLock.Value;
  v10 = *(_QWORD *)&p_m_focusLastActiveWindow->_My_val;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v25, (const wchar_t **)strRef, v9);
  v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, std::atomic<HWND__ *> *))(*(_QWORD *)v10 + 48LL))(
          v10,
          (unsigned __int64)&this->_spunkDirectSite & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-1].m_taskSwitcherBitmap >> 64),
          *(_QWORD *)(v11 + 24),
          0LL,
          &this->m_lastActiveNoteWindow);
  v25.hstr_ = 0LL;
  if ( v12 >= 0 )
  {
    p_cchStringData = &this->m_applicationName._cchStringData;
    cchStringData = this->m_applicationName._cchStringData;
    if ( cchStringData )
    {
      *p_cchStringData = 0LL;
      (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)cchStringData + 16LL))(cchStringData);
    }
    v8 = pServiceProvider->QueryService(
           pServiceProvider,
           &GUID_d8c26227_b75e_4d8b_ac8c_c463a34ed11e,
           &GUID_d8c26227_b75e_4d8b_ac8c_c463a34ed11e,
           (void **)&this->m_applicationName._cchStringData);
    if ( v8 >= 0 )
    {
      v12 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, std::atomic<bool> *))(*(_QWORD *)*p_cchStringData + 40LL))(
              *p_cchStringData,
              (unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0> & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-1].m_taskSwitcherBitmap >> 64),
              &this->m_timerRunning);
      if ( v12 < 0 )
      {
        v23 = 2878;
      }
      else
      {
        p_cchStringDataCapacity = &this->m_applicationName._cchStringDataCapacity;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_applicationName._cchStringDataCapacity);
        v12 = pServiceProvider->QueryService(
                pServiceProvider,
                &IID_IImmersiveSessionIdleDetector,
                &GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
                (void **)&this->m_applicationName._cchStringDataCapacity);
        if ( v12 < 0 )
        {
          v23 = 2882;
        }
        else
        {
          v16 = (IImmersiveSessionIdleNotification *)((unsigned __int64)&this->_rgPublish._celem & -(__int64)(this != (NotesManager *)56));
          v17 = (CImmersiveSessionIdleDetector *)*p_cchStringDataCapacity;
          p_m_closeApplicationStarted = &this->m_closeApplicationStarted;
          v19 = *(HRESULT (__fastcall **)(CImmersiveSessionIdleDetector *, IImmersiveSessionIdleNotification *, unsigned int *))(*(_QWORD *)*p_cchStringDataCapacity + 32LL);
          if ( v19 == CImmersiveSessionIdleDetector::Register )
            v20 = CImmersiveSessionIdleDetector::Register(v17, v16, &p_m_closeApplicationStarted->_My_val);
          else
            v20 = v19(v17, v16, &p_m_closeApplicationStarted->_My_val);
          v12 = v20;
          if ( v20 >= 0 )
            return 0LL;
          v23 = 2884;
        }
      }
      goto LABEL_22;
    }
    v22 = 2877;
LABEL_19:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v22,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v8);
    return (unsigned int)v8;
  }
  v23 = 2875;
LABEL_22:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v23,
    "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    v12);
  return (unsigned int)v12;
}
