/*
 * XREFs of ?_GetExistingWindowSizeAndPositions@NotesManager@@AEAAJAEBUViewInfo@1@AEAV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z @ 0x18035F1BC
 * Callers:
 *     ?_GetWindowShowSizeAndPosition@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagRECT@@1AEAU3@_N@Z @ 0x180360430 (-_GetWindowShowSizeAndPosition@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagRECT@@1AEAU3@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QEAA@XZ @ 0x180187CF8 (--1-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@V-$allocator@V-$shared_ptr@UViewInfoAuto@@@std@@@.c)
 *     ??4?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180344EAC (--4-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo@Not.c)
 *     ?_GetViewSizeAndPosition@NotesManager@@CAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@PEAUtagSIZE@@PEAUtagPOINT@@@Z @ 0x180360050 (-_GetViewSizeAndPosition@NotesManager@@CAJAEBV-$shared_ptr@UViewInfo@NotesManager@@@std@@PEAUtag.c)
 *     ?push_back@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@QEAAX$$QEAUtagRECT@@@Z @ 0x180367874 (-push_back@-$vector@UtagRECT@@V-$allocator@UtagRECT@@@std@@@std@@QEAAX$$QEAUtagRECT@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall NotesManager::_GetExistingWindowSizeAndPositions(
        NotesManager *this,
        const NotesManager::ViewInfo *viewInfo,
        std::vector<tagRECT> *rectVec)
{
  CSRWLock *p_m_viewInfosLock; // rbx
  __int64 v7; // r8
  std::_Wrap_alloc<std::allocator<std::shared_ptr<NotesManager::ViewInfo> > > *v8; // r9
  const char *v9; // r9
  signed __int64 v10; // rdi
  int i; // esi
  const std::shared_ptr<NotesManager::ViewInfo> *v12; // rbx
  unsigned int My_val; // eax
  unsigned int v14; // ett
  IApplicationFrameWrapper *ptr; // rbx
  int WindowAttribute; // eax
  unsigned int psrwLock; // ebx
  unsigned int v18; // edx
  const char *v19; // r9
  tagPOINT pt; // [rsp+20h] [rbp-A8h] BYREF
  Microsoft::WRL::ComPtr<IApplicationFrame> frame; // [rsp+28h] [rbp-A0h] BYREF
  CAutoSRWSharedLock readLock; // [rsp+30h] [rbp-98h]
  tagSIZE size; // [rsp+38h] [rbp-90h] BYREF
  HWND__ *hwnd; // [rsp+40h] [rbp-88h] BYREF
  std::vector<std::shared_ptr<NotesManager::ViewInfo>> viewInfos; // [rsp+48h] [rbp-80h] BYREF
  __int64 v27; // [rsp+60h] [rbp-68h]
  tagRECT _Val; // [rsp+68h] [rbp-60h] BYREF
  tagRECT rcFrame; // [rsp+78h] [rbp-50h] BYREF
  tagRECT windowRect; // [rsp+88h] [rbp-40h] BYREF
  void *retaddr; // [rsp+C8h] [rbp+0h]

  v27 = -2LL;
  rectVec->_Mylast = rectVec->_Myfirst;
  memset(&viewInfos, 0, sizeof(viewInfos));
  try
  {
    p_m_viewInfosLock = &this->m_viewInfosLock;
    readLock._psrwLock = &this->m_viewInfosLock;
    AcquireSRWLockShared(&this->m_viewInfosLock.m_SRWLock);
    std::vector<std::shared_ptr<NotesManager::ViewInfo>>::operator=(&viewInfos, &this->m_viewInfos, v7, v8);
    if ( p_m_viewInfosLock )
      ReleaseSRWLockShared(&p_m_viewInfosLock->m_SRWLock);
  }
  catch ( ... )
  {
    LODWORD(readLock._psrwLock) = wil::details::in1diag3::Return_CaughtException(
                                    retaddr,
                                    0x1542u,
                                    "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                                    v9);
    std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((std::vector<std::shared_ptr<PenWorkspace::Discover::AppUsageData>> *)&viewInfos);
    return LODWORD(readLock._psrwLock);
  }
  v10 = viewInfos._Mylast - viewInfos._Myfirst;
  for ( i = 1; i < (int)v10; ++i )
  {
    v12 = &viewInfos._Myfirst[i];
    if ( v12->_Ptr->m_view.ptr_ != viewInfo->m_view.ptr_ )
    {
      _m_prefetchw(&viewInfo->m_hidden);
      My_val = viewInfo->m_hidden._My_val;
      do
      {
        v14 = My_val;
        My_val = _InterlockedCompareExchange((volatile signed __int32 *)&viewInfo->m_hidden, My_val, My_val);
      }
      while ( v14 != My_val );
      if ( !My_val )
      {
        size = 0LL;
        pt = 0LL;
        if ( !NotesManager::_GetViewSizeAndPosition(v12, &size, &pt) )
        {
          frame.ptr_ = 0LL;
          ptr = v12->_Ptr->m_frameWrapper.ptr_;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&frame);
          WindowAttribute = ptr->GetFrame(ptr, &frame.ptr_);
          psrwLock = WindowAttribute;
          if ( WindowAttribute < 0 )
          {
            v18 = 5462;
            goto LABEL_15;
          }
          WindowAttribute = frame.ptr_->GetFrameWindow(frame.ptr_, &hwnd);
          psrwLock = WindowAttribute;
          if ( WindowAttribute < 0 )
          {
            v18 = 5465;
            goto LABEL_15;
          }
          if ( !GetWindowRect(hwnd, &windowRect) )
          {
            psrwLock = -2147467259;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              0x155Cu,
              "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
              -2147467259);
            goto LABEL_22;
          }
          WindowAttribute = DwmGetWindowAttribute(hwnd, 9u, &rcFrame, 0x10u);
          psrwLock = WindowAttribute;
          if ( WindowAttribute < 0 )
          {
            v18 = 5471;
LABEL_15:
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              v18,
              "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
              WindowAttribute);
LABEL_22:
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&frame);
            std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((std::vector<std::shared_ptr<PenWorkspace::Discover::AppUsageData>> *)&viewInfos);
            return psrwLock;
          }
          pt.x += rcFrame.left - windowRect.left;
          pt.y += rcFrame.top - windowRect.top;
          try
          {
            _Val.left = pt.x;
            _Val.top = pt.y;
            _Val.right = size.cx + pt.x;
            _Val.bottom = pt.y + size.cy;
            std::vector<tagRECT>::push_back(rectVec, &_Val);
          }
          catch ( ... )
          {
            LODWORD(readLock._psrwLock) = wil::details::in1diag3::Return_CaughtException(
                                            retaddr,
                                            0x1567u,
                                            "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                                            v19);
            psrwLock = (unsigned int)readLock._psrwLock;
            goto LABEL_22;
          }
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&frame);
        }
      }
    }
  }
  std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((std::vector<std::shared_ptr<PenWorkspace::Discover::AppUsageData>> *)&viewInfos);
  return 0LL;
}
