/*
 * XREFs of ?_GetNoteFrameWindows@NotesManager@@AEAAJAEAV?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@@Z @ 0x18035FBB4
 * Callers:
 *     ?_GetWindowAbove@NotesManager@@AEAAJPEAPEAUHWND__@@@Z @ 0x180360258 (-_GetWindowAbove@NotesManager@@AEAAJPEAPEAUHWND__@@@Z.c)
 *     ?_GetWindowToMoveBelowInDesktop@NotesManager@@AEAAJPEAPEAUHWND__@@@Z @ 0x1803605E0 (-_GetWindowToMoveBelowInDesktop@NotesManager@@AEAAJPEAPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x1800BD69C (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800FF424 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QEAA@XZ @ 0x180187CF8 (--1-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@V-$allocator@V-$shared_ptr@UViewInfoAuto@@@std@@@.c)
 *     ??4?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180344EAC (--4-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo@Not.c)
 *     ?_Reallocate@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAX_K@Z @ 0x180363170 (-_Reallocate@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAX_K@Z.c)
 *     ?push_back@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@QEAAXAEBQEAUHWND__@@@Z @ 0x180367804 (-push_back@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@QEAAXAEBQEAUHWND__@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall NotesManager::_GetNoteFrameWindows(NotesManager *this, std::vector<unsigned short> *frameHwnds)
{
  unsigned int ptr; // esi
  CSRWLock *p_m_viewInfosLock; // rbx
  __int64 v6; // r8
  std::_Wrap_alloc<std::allocator<std::shared_ptr<NotesManager::ViewInfo> > > *v7; // r9
  const char *v8; // r9
  std::shared_ptr<NotesManager::ViewInfo> *Myfirst; // rbx
  unsigned __int64 v10; // rdx
  IApplicationFrameWrapper *v11; // rdi
  HRESULT v12; // edi
  unsigned int v13; // edx
  std::vector<HWND__ *> hwnds; // [rsp+28h] [rbp-50h] BYREF
  std::vector<std::shared_ptr<NotesManager::ViewInfo>> viewInfos; // [rsp+40h] [rbp-38h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]
  Microsoft::WRL::ComPtr<IApplicationFrame> frame; // [rsp+90h] [rbp+18h] BYREF
  HWND__ *frameHwnd; // [rsp+98h] [rbp+20h] BYREF

  memset(&viewInfos, 0, sizeof(viewInfos));
  ptr = 0;
  try
  {
    p_m_viewInfosLock = &this->m_viewInfosLock;
    frame.ptr_ = (IApplicationFrame *)&this->m_viewInfosLock;
    AcquireSRWLockShared(&this->m_viewInfosLock.m_SRWLock);
    std::vector<std::shared_ptr<NotesManager::ViewInfo>>::operator=(&viewInfos, &this->m_viewInfos, v6, v7);
    if ( p_m_viewInfosLock )
      ReleaseSRWLockShared(&p_m_viewInfosLock->m_SRWLock);
  }
  catch ( ... )
  {
    LODWORD(frame.ptr_) = wil::details::in1diag3::Return_CaughtException(
                            retaddr,
                            0x1602u,
                            "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                            v8);
    std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((std::vector<std::shared_ptr<PenWorkspace::Discover::AppUsageData>> *)&viewInfos);
    return LODWORD(frame.ptr_);
  }
  Myfirst = viewInfos._Myfirst;
  if ( viewInfos._Myfirst == viewInfos._Mylast )
  {
LABEL_20:
    std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((std::vector<std::shared_ptr<PenWorkspace::Discover::AppUsageData>> *)&viewInfos);
    return ptr;
  }
  else
  {
    memset(&hwnds, 0, sizeof(hwnds));
    try
    {
      v10 = viewInfos._Mylast - viewInfos._Myfirst;
      if ( v10 )
      {
        if ( v10 > 0x1FFFFFFFFFFFFFFFLL )
          std::_Xlength_error("vector<T> too long");
        std::vector<HWND__ *>::_Reallocate(&hwnds, v10);
      }
    }
    catch ( ... )
    {
      LODWORD(frame.ptr_) = wil::details::in1diag3::Return_CaughtException(
                              retaddr,
                              0x160Bu,
                              "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                              v8);
      std::vector<HWND__ *>::_Tidy((std::vector<unsigned short> *)&hwnds);
      ptr = (unsigned int)frame.ptr_;
      goto LABEL_20;
    }
    while ( Myfirst != viewInfos._Mylast )
    {
      frame.ptr_ = 0LL;
      v11 = Myfirst->_Ptr->m_frameWrapper.ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&frame);
      v12 = v11->GetFrame(v11, &frame.ptr_);
      if ( v12 < 0 )
      {
        v13 = 5648;
        goto LABEL_16;
      }
      v12 = frame.ptr_->GetFrameWindow(frame.ptr_, &frameHwnd);
      if ( v12 < 0 )
      {
        v13 = 5651;
LABEL_16:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v13,
          "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v12);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&frame);
        std::vector<HWND__ *>::_Tidy((std::vector<unsigned short> *)&hwnds);
        ptr = v12;
        goto LABEL_20;
      }
      std::vector<HWND__ *>::push_back(&hwnds, &frameHwnd);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&frame);
      ++Myfirst;
    }
    if ( frameHwnds != (std::vector<unsigned short> *)&hwnds )
    {
      std::vector<HWND__ *>::_Tidy(frameHwnds);
      *(std::vector<HWND__ *> *)frameHwnds = hwnds;
      memset(&hwnds, 0, sizeof(hwnds));
    }
    std::vector<HWND__ *>::_Tidy((std::vector<unsigned short> *)&hwnds);
    std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((std::vector<std::shared_ptr<PenWorkspace::Discover::AppUsageData>> *)&viewInfos);
    return 0LL;
  }
}
