/*
 * XREFs of ?_MoveFocusToLastActiveWindow@NotesManager@@AEAAJXZ @ 0x180361C64
 * Callers:
 *     ?s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180367B90 (-s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1803017A0 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$Start@$$V@MoveFocusToLastActiveWindow@NotesManagerTraceLogging@@SA?AV01@XZ @ 0x180342254 (--$Start@$$V@MoveFocusToLastActiveWindow@NotesManagerTraceLogging@@SA-AV01@XZ.c)
 *     ??1MoveFocusToLastActiveWindow@NotesManagerTraceLogging@@QEAA@XZ @ 0x180344460 (--1MoveFocusToLastActiveWindow@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?Stop@MoveFocusToLastActiveWindow@NotesManagerTraceLogging@@QEAAXPEAUHWND__@@@Z @ 0x18034F864 (-Stop@MoveFocusToLastActiveWindow@NotesManagerTraceLogging@@QEAAXPEAUHWND__@@@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=4
__int64 __fastcall NotesManager::_MoveFocusToLastActiveWindow(NotesManager *this, __int64 a2, bool a3)
{
  HWND My_val; // rax
  HRESULT LastError; // edi
  HWND v6; // rtt
  HWND__ *v7; // rbx
  const char *v8; // r9
  unsigned int v9; // ebx
  __int64 v10; // rbx
  HRESULT v11; // eax
  unsigned int v12; // edx
  const char *v13; // r9
  HWND__ *hwnd; // [rsp+28h] [rbp-E0h] BYREF
  _BYTE viewToFocus[24]; // [rsp+30h] [rbp-D8h] OVERLAPPED BYREF
  CAutoSRWSharedLock readLock; // [rsp+48h] [rbp-C0h]
  NotesManagerTraceLogging::MoveFocusToLastActiveWindow activity; // [rsp+50h] [rbp-B8h] BYREF
  void *retaddr; // [rsp+1B0h] [rbp+A8h]

  readLock._psrwLock = (CSRWLock *)-2LL;
  NotesManagerTraceLogging::MoveFocusToLastActiveWindow::Start<>(
    (NotesManagerTraceLogging::MoveFocusToLastActiveWindow *)&activity.m_callbackHolder,
    a2,
    a3);
  _m_prefetchw(&this->m_lastActiveNoteWindow);
  My_val = (HWND)this->m_lastActiveNoteWindow._My_val;
  LastError = 0;
  do
  {
    v6 = My_val;
    My_val = (HWND)_InterlockedCompareExchange64(
                     (volatile signed __int64 *)&this->m_lastActiveNoteWindow,
                     (signed __int64)My_val,
                     (signed __int64)My_val);
  }
  while ( v6 != My_val );
  v7 = My_val;
  if ( My_val && IsWindow(My_val) && (HWND__ *)GetWindowLongPtrW(v7, -8) == this->m_hMainWnd )
  {
    if ( SetForegroundWindow(v7) )
      NotesManagerTraceLogging::MoveFocusToLastActiveWindow::Stop(
        (NotesManagerTraceLogging::MoveFocusToLastActiveWindow *)&activity.m_callbackHolder,
        v7);
    else
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    0x17A5u,
                    "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                    v8);
    v9 = LastError;
    goto LABEL_27;
  }
  *(_OWORD *)&viewToFocus[8] = 0LL;
  activity.__vftable = (NotesManagerTraceLogging::MoveFocusToLastActiveWindow_vtbl *)&this->m_viewInfosLock;
  AcquireSRWLockShared(&this->m_viewInfosLock.m_SRWLock);
  if ( (unsigned __int64)(this->m_viewInfos._Mylast - this->m_viewInfos._Myfirst) < 2 )
  {
    if ( this != (NotesManager *)-304LL )
      ReleaseSRWLockShared(&this->m_viewInfosLock.m_SRWLock);
    v9 = 0;
    goto LABEL_25;
  }
  std::shared_ptr<NotesManager::ViewInfo>::operator=(
    (std::shared_ptr<NotesManager::ViewInfo> *)&viewToFocus[8],
    (const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)((char *)&this->m_viewInfos._Myfirst[-1]
                                                                      + (((char *)this->m_viewInfos._Mylast
                                                                        - (char *)this->m_viewInfos._Myfirst) & 0xFFFFFFFFFFFFFFF0uLL)));
  if ( this != (NotesManager *)-304LL )
    ReleaseSRWLockShared(&this->m_viewInfosLock.m_SRWLock);
  hwnd = 0LL;
  v10 = *(_QWORD *)(*(_QWORD *)&viewToFocus[8] + 32LL);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&hwnd);
  v11 = (*(__int64 (__fastcall **)(__int64, HWND__ **))(*(_QWORD *)v10 + 32LL))(v10, &hwnd);
  v9 = v11;
  if ( v11 >= 0 )
  {
    v11 = (*(__int64 (__fastcall **)(HWND__ *, _BYTE *))(*(_QWORD *)hwnd + 24LL))(hwnd, viewToFocus);
    v9 = v11;
    if ( v11 >= 0 )
    {
      if ( SetForegroundWindow(*(HWND *)viewToFocus) )
      {
        NotesManagerTraceLogging::MoveFocusToLastActiveWindow::Stop(
          (NotesManagerTraceLogging::MoveFocusToLastActiveWindow *)&activity.m_callbackHolder,
          *(HWND__ **)viewToFocus);
        v9 = 0;
      }
      else
      {
        v9 = wil::details::in1diag3::Return_GetLastError(
               retaddr,
               0x17B8u,
               "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
               v13);
      }
      goto LABEL_24;
    }
    v12 = 6070;
  }
  else
  {
    v12 = 6067;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v12,
    "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    v11);
LABEL_24:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&hwnd);
LABEL_25:
  if ( *(_QWORD *)&viewToFocus[16] )
    std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&viewToFocus[16]);
LABEL_27:
  NotesManagerTraceLogging::MoveFocusToLastActiveWindow::~MoveFocusToLastActiveWindow((NotesManagerTraceLogging::MoveFocusToLastActiveWindow *)&activity.m_callbackHolder);
  return v9;
}
