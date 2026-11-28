/*
 * XREFs of ?_HaveSetViewInitialSizeAndPosition@NotesManager@@AEAA_NPEAUIApplicationFrameWrapper@@@Z @ 0x1803618DC
 * Callers:
 *     ?OnPositionChanged@NotesManager@@EEAAJPEAUIApplicationFrame@@@Z @ 0x180349020 (-OnPositionChanged@NotesManager@@EEAAJPEAUIApplicationFrame@@@Z.c)
 * Callees:
 *     ?HasLastNotifiedSpatialData@ViewInfo@NotesManager@@QEBA_NXZ @ 0x1803475A0 (-HasLastNotifiedSpatialData@ViewInfo@NotesManager@@QEBA_NXZ.c)
 */

bool __fastcall NotesManager::_HaveSetViewInitialSizeAndPosition(
        NotesManager *this,
        IApplicationFrameWrapper *appFrameWrapper)
{
  CSRWLock *p_m_viewInfosLock; // rbx
  std::shared_ptr<NotesManager::ViewInfo> *Mylast; // r8
  std::shared_ptr<NotesManager::ViewInfo> *i; // rcx
  bool v7; // di

  p_m_viewInfosLock = &this->m_viewInfosLock;
  AcquireSRWLockShared(&this->m_viewInfosLock.m_SRWLock);
  Mylast = this->m_viewInfos._Mylast;
  for ( i = this->m_viewInfos._Myfirst; i != Mylast && appFrameWrapper != i->_Ptr->m_frameWrapper.ptr_; ++i )
    ;
  v7 = i != Mylast && (unsigned __int8)NotesManager::ViewInfo::HasLastNotifiedSpatialData(i->_Ptr);
  if ( p_m_viewInfosLock )
    ReleaseSRWLockShared(&p_m_viewInfosLock->m_SRWLock);
  return v7;
}
