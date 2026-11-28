/*
 * XREFs of ?_NotifyWindowSizePositionChange@NotesManager@@AEAAJAEBV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z @ 0x180362710
 * Callers:
 *     ?OnPositionChanged@NotesManager@@EEAAJPEAUIApplicationFrame@@@Z @ 0x180349020 (-OnPositionChanged@NotesManager@@EEAAJPEAUIApplicationFrame@@@Z.c)
 *     ?_HandlePositionChangingTimerReturn@NotesManager@@AEAAXXZ @ 0x18036109C (-_HandlePositionChangingTimerReturn@NotesManager@@AEAAXXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x1803007D4 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 *     ?HasLastNotifiedSpatialData@ViewInfo@NotesManager@@QEBA_NXZ @ 0x1803475A0 (-HasLastNotifiedSpatialData@ViewInfo@NotesManager@@QEBA_NXZ.c)
 *     _anonymous_namespace_::WindowFromViewWrapper @ 0x18035CCEC (_anonymous_namespace_--WindowFromViewWrapper.c)
 *     ?_GetViewSizeAndPosition@NotesManager@@CAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@PEAUtagSIZE@@PEAUtagPOINT@@@Z @ 0x180360050 (-_GetViewSizeAndPosition@NotesManager@@CAJAEBV-$shared_ptr@UViewInfo@NotesManager@@@std@@PEAUtag.c)
 *     ?_SendPositionChangingInfo@NotesManager@@AEAAJPEAUHWND__@@I@Z @ 0x180363B2C (-_SendPositionChangingInfo@NotesManager@@AEAAJPEAUHWND__@@I@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall NotesManager::_NotifyWindowSizePositionChange(
        NotesManager *this,
        const Microsoft::WRL::ComPtr<IApplicationFrameWrapper> *frameWrapper)
{
  CSRWLock *p_m_viewInfosLock; // rbx
  std::shared_ptr<NotesManager::ViewInfo> *Mylast; // rdi
  std::shared_ptr<NotesManager::ViewInfo> *Myfirst; // r14
  IAppLayoutItem *ptr; // rsi
  unsigned int v8; // edi
  HWND__ *v9; // rax
  HWND__ *v10; // rsi
  unsigned int v11; // r14d
  HRESULT ViewSizeAndPosition; // eax
  tagPOINT *v13; // rdx
  HRESULT v15; // eax
  unsigned int v16; // ebx
  std::shared_ptr<NotesManager::ViewInfo> viewInfo; // [rsp+30h] [rbp-18h] BYREF
  void *retaddr; // [rsp+78h] [rbp+30h]
  Microsoft::WRL::ComPtr<IAppLayoutItem> v19; // [rsp+80h] [rbp+38h] BYREF
  tagSIZE size; // [rsp+88h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v21; // [rsp+90h] [rbp+48h] BYREF
  tagPOINT pos; // [rsp+98h] [rbp+50h] BYREF

  p_m_viewInfosLock = &this->m_viewInfosLock;
  AcquireSRWLockShared(&this->m_viewInfosLock.m_SRWLock);
  v21.ptr_ = (IAppLayoutItem *)&v19;
  v19.ptr_ = (IAppLayoutItem *)frameWrapper->ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v19);
  Mylast = this->m_viewInfos._Mylast;
  Myfirst = this->m_viewInfos._Myfirst;
  ptr = v19.ptr_;
  v21.ptr_ = v19.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v21);
  while ( Myfirst != Mylast && ptr != (IAppLayoutItem *)Myfirst->_Ptr->m_frameWrapper.ptr_ )
    ++Myfirst;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v21);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v19);
  if ( Myfirst == this->m_viewInfos._Mylast )
  {
    v8 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xFC4u,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      -2147023728);
LABEL_19:
    if ( p_m_viewInfosLock )
      ReleaseSRWLockShared(&p_m_viewInfosLock->m_SRWLock);
    return v8;
  }
  std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
    (std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)&viewInfo,
    (const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)Myfirst);
  v9 = anonymous_namespace_::WindowFromViewWrapper(viewInfo._Ptr->m_view.ptr_);
  v10 = v9;
  if ( !v9 )
  {
    v8 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xFC9u,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      -2147023728);
    goto LABEL_17;
  }
  v11 = ~(_DWORD)v9;
  ViewSizeAndPosition = NotesManager::_GetViewSizeAndPosition(&viewInfo, (IApplicationFrame **)&size, &pos);
  v8 = ViewSizeAndPosition;
  if ( ViewSizeAndPosition < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xFD0u,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      ViewSizeAndPosition);
    goto LABEL_17;
  }
  if ( !(unsigned __int8)NotesManager::ViewInfo::HasLastNotifiedSpatialData(viewInfo._Ptr)
    || pos.x == v13[6].x && pos.y == v13[6].y && size.cx == v13[5].x && size.cy == v13[5].y )
  {
    v8 = 0;
LABEL_17:
    if ( viewInfo._Rep )
      std::_Ref_count_base::_Decref(viewInfo._Rep);
    goto LABEL_19;
  }
  v13[6] = pos;
  v13[5] = (tagPOINT)size;
  if ( viewInfo._Rep )
    std::_Ref_count_base::_Decref(viewInfo._Rep);
  if ( p_m_viewInfosLock )
    ReleaseSRWLockShared(&p_m_viewInfosLock->m_SRWLock);
  v15 = NotesManager::_SendPositionChangingInfo(this, v10, v11);
  v16 = v15;
  if ( v15 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0xFE4u,
    "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    v15);
  return v16;
}
