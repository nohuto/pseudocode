/*
 * XREFs of ?IsFocusOnAnyNote@NotesManager@@EEAAJPEAH@Z @ 0x1803479A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??1?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QEAA@XZ @ 0x180187CF8 (--1-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@V-$allocator@V-$shared_ptr@UViewInfoAuto@@@std@@@.c)
 *     ??$Start@$$V@IsFocusOnAnyNote@NotesManagerTraceLogging@@SA?AV01@XZ @ 0x1803421F4 (--$Start@$$V@IsFocusOnAnyNote@NotesManagerTraceLogging@@SA-AV01@XZ.c)
 *     std::find_if_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_NotesManager::ViewInfo_________lambda_13691b5a2b86670c626900628bbb7e07___ @ 0x1803439D8 (std--find_if_std--_Vector_const_iterator_std--_Vector_val_std--_Simple_types_std--shared_ptr_Not.c)
 *     ??1IsFocusOnAnyNote@NotesManagerTraceLogging@@QEAA@XZ @ 0x180344408 (--1IsFocusOnAnyNote@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ??4?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180344EAC (--4-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo@Not.c)
 *     ?Stop@IsFocusOnAnyNote@NotesManagerTraceLogging@@QEAAXQEAUHWND__@@H@Z @ 0x18034F2D8 (-Stop@IsFocusOnAnyNote@NotesManagerTraceLogging@@QEAAXQEAUHWND__@@H@Z.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall NotesManager::IsFocusOnAnyNote(
        NotesManager *this,
        std::shared_ptr<NotesManager::ViewInfo> *pValue,
        bool a3)
{
  int v5; // edi
  HWND__ *ForegroundWindow; // r14
  __int64 v7; // r8
  std::_Wrap_alloc<std::allocator<std::shared_ptr<NotesManager::ViewInfo> > > *v8; // r9
  std::shared_ptr<NotesManager::ViewInfo> *Mylast; // rbx
  std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<NotesManager::ViewInfo> > > > findIter; // [rsp+20h] [rbp-1A8h] BYREF
  std::vector<std::shared_ptr<NotesManager::ViewInfo>> views; // [rsp+28h] [rbp-1A0h] BYREF
  HWND__ *currentForegroundWindow; // [rsp+40h] [rbp-188h]
  __int64 v14; // [rsp+48h] [rbp-180h]
  CAutoSRWSharedLock readLock; // [rsp+50h] [rbp-178h]
  NotesManagerTraceLogging::IsFocusOnAnyNote activity; // [rsp+60h] [rbp-168h] BYREF

  v14 = -2LL;
  findIter._Ptr = pValue;
  NotesManagerTraceLogging::IsFocusOnAnyNote::Start<>(&activity, (__int64)pValue, a3);
  v5 = 0;
  LODWORD(pValue->_Ptr) = 0;
  ForegroundWindow = GetForegroundWindow();
  currentForegroundWindow = ForegroundWindow;
  if ( !ForegroundWindow )
  {
    NotesManagerTraceLogging::IsFocusOnAnyNote::Stop(&activity, 0LL, (int)pValue->_Ptr);
LABEL_10:
    NotesManagerTraceLogging::IsFocusOnAnyNote::~IsFocusOnAnyNote(&activity);
    return 0LL;
  }
  memset(&views, 0, sizeof(views));
  readLock._psrwLock = (CSRWLock *)&this->m_closeApplicationStarted;
  AcquireSRWLockShared((PSRWLOCK)&this->m_closeApplicationStarted);
  if ( (unsigned __int64)((__int64)(this->m_lastActiveNoteWindow._My_val
                                  - *(_QWORD *)&this->m_focusLastActiveWindow._My_val) >> 4) >= 2 )
  {
    std::vector<std::shared_ptr<NotesManager::ViewInfo>>::operator=(
      &views,
      (const std::vector<std::shared_ptr<NotesManager::ViewInfo>> *)&this->m_focusLastActiveWindow,
      v7,
      v8);
    if ( this != (NotesManager *)-192LL )
      ReleaseSRWLockShared((PSRWLOCK)&this->m_closeApplicationStarted);
    Mylast = views._Mylast;
    std::find_if_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_NotesManager::ViewInfo_________lambda_13691b5a2b86670c626900628bbb7e07___(
      &findIter,
      (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<NotesManager::ViewInfo> > > >)&views._Myfirst[1],
      (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<NotesManager::ViewInfo> > > >)views._Mylast,
      (NotesManager::IsFocusOnAnyNote::__l2::<lambda_13691b5a2b86670c626900628bbb7e07>)ForegroundWindow);
    LOBYTE(v5) = findIter._Ptr != Mylast;
    LODWORD(pValue->_Ptr) = v5;
    NotesManagerTraceLogging::IsFocusOnAnyNote::Stop(&activity, ForegroundWindow, v5);
    std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((std::vector<std::shared_ptr<PenWorkspace::Discover::AppUsageData>> *)&views);
    goto LABEL_10;
  }
  if ( this != (NotesManager *)-192LL )
    ReleaseSRWLockShared((PSRWLOCK)&this->m_closeApplicationStarted);
  std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((std::vector<std::shared_ptr<PenWorkspace::Discover::AppUsageData>> *)&views);
  NotesManagerTraceLogging::IsFocusOnAnyNote::~IsFocusOnAnyNote(&activity);
  return 0LL;
}
