/*
 * XREFs of ?OnPositionChanged@NotesManager@@EEAAJPEAUIApplicationFrame@@@Z @ 0x180349020
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800340E0 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_FindFrameWrapper@NotesManager@@AEAAJPEAUIApplicationFrame@@AEAV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z @ 0x18035E768 (-_FindFrameWrapper@NotesManager@@AEAAJPEAUIApplicationFrame@@AEAV-$ComPtr@UIApplicationFrameWrap.c)
 *     ?_HaveSetViewInitialSizeAndPosition@NotesManager@@AEAA_NPEAUIApplicationFrameWrapper@@@Z @ 0x1803618DC (-_HaveSetViewInitialSizeAndPosition@NotesManager@@AEAA_NPEAUIApplicationFrameWrapper@@@Z.c)
 *     ?_NotifyWindowSizePositionChange@NotesManager@@AEAAJAEBV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z @ 0x180362710 (-_NotifyWindowSizePositionChange@NotesManager@@AEAAJAEBV-$ComPtr@UIApplicationFrameWrapper@@@WRL.c)
 *     ?_StartPositionChangingTimer@NotesManager@@AEAAXXZ @ 0x1803662B0 (-_StartPositionChangingTimer@NotesManager@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::OnPositionChanged(NotesManager *this, IApplicationFrame *pFrame)
{
  signed __int32 celem; // eax
  signed __int32 v4; // ett
  NotesManager *v6; // rbp
  HRESULT FrameWrapper; // eax
  unsigned int v8; // edi
  unsigned int v9; // edx
  IApplicationFrameWrapper *ptr; // rbx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper> appFrameWrapper; // [rsp+40h] [rbp+8h] BYREF

  _m_prefetchw(&this->_rgPublish._celem);
  celem = this->_rgPublish._celem;
  do
  {
    v4 = celem;
    celem = _InterlockedCompareExchange((volatile signed __int32 *)&this->_rgPublish._celem, celem, celem);
  }
  while ( v4 != celem );
  if ( celem )
    return 0LL;
  appFrameWrapper.ptr_ = 0LL;
  v6 = (NotesManager *)((char *)this - 120);
  FrameWrapper = NotesManager::_FindFrameWrapper((NotesManager *)((char *)this - 120), pFrame, &appFrameWrapper);
  v8 = FrameWrapper;
  if ( FrameWrapper >= 0 )
  {
    ptr = appFrameWrapper.ptr_;
    FrameWrapper = appFrameWrapper.ptr_->UpdateHostedViewPosition(appFrameWrapper.ptr_);
    v8 = FrameWrapper;
    if ( FrameWrapper >= 0 )
    {
      if ( NotesManager::_HaveSetViewInitialSizeAndPosition(v6, ptr) )
      {
        NotesManager::_StartPositionChangingTimer(v6);
        LODWORD(this->m_closingViewInfos._Myend) = clock();
        if ( this->m_closingViewInfos._Mylast )
        {
          if ( (IApplicationFrameWrapper *)this->m_closingViewInfos._Mylast != ptr )
          {
            FrameWrapper = NotesManager::_NotifyWindowSizePositionChange(v6, &appFrameWrapper);
            v8 = FrameWrapper;
            if ( FrameWrapper < 0 )
            {
              v9 = 3475;
              goto LABEL_14;
            }
          }
        }
        Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(
          (Microsoft::WRL::ComPtr<IDCompositionVisual> *)&this->m_closingViewInfos._Mylast,
          (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)&appFrameWrapper);
      }
      v8 = 0;
      goto LABEL_17;
    }
    v9 = 3460;
  }
  else
  {
    v9 = 3459;
  }
LABEL_14:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v9,
    "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    FrameWrapper);
LABEL_17:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appFrameWrapper);
  return v8;
}
