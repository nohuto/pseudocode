/*
 * XREFs of ?_GetMonitorForAllStickies@NotesManager@@AEAAJPEAPEAUHMONITOR__@@@Z @ 0x18035FA70
 * Callers:
 *     ?_InitializeNotesBackgroundWindow@NotesManager@@AEAAJAEBUtagPOINT@@PEAPEAUHMONITOR__@@@Z @ 0x180361A28 (-_InitializeNotesBackgroundWindow@NotesManager@@AEAAJAEBUtagPOINT@@PEAPEAUHMONITOR__@@@Z.c)
 * Callees:
 *     ??1?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QEAA@XZ @ 0x180187CF8 (--1-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@V-$allocator@V-$shared_ptr@UViewInfoAuto@@@std@@@.c)
 *     ??4?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180344EAC (--4-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo@Not.c)
 *     ?_GetViewSizeAndPosition@NotesManager@@CAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@PEAUtagSIZE@@PEAUtagPOINT@@@Z @ 0x180360050 (-_GetViewSizeAndPosition@NotesManager@@CAJAEBV-$shared_ptr@UViewInfo@NotesManager@@@std@@PEAUtag.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::_GetMonitorForAllStickies(NotesManager *this, HMONITOR__ **hmon)
{
  HMONITOR__ *v4; // rsi
  CSRWLock *p_m_viewInfosLock; // rbx
  __int64 v6; // r8
  std::_Wrap_alloc<std::allocator<std::shared_ptr<NotesManager::ViewInfo> > > *v7; // r9
  const char *v8; // r9
  signed __int64 v9; // rbx
  int i; // edi
  HMONITOR v11; // rax
  std::vector<std::shared_ptr<NotesManager::ViewInfo>> viewInfos; // [rsp+28h] [rbp-30h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]
  tagPOINT pt; // [rsp+68h] [rbp+10h] BYREF
  tagSIZE size; // [rsp+70h] [rbp+18h] BYREF

  *hmon = 0LL;
  v4 = 0LL;
  memset(&viewInfos, 0, sizeof(viewInfos));
  try
  {
    p_m_viewInfosLock = &this->m_viewInfosLock;
    pt = (tagPOINT)&this->m_viewInfosLock;
    AcquireSRWLockShared(&this->m_viewInfosLock.m_SRWLock);
    std::vector<std::shared_ptr<NotesManager::ViewInfo>>::operator=(&viewInfos, &this->m_viewInfos, v6, v7);
    if ( p_m_viewInfosLock )
      ReleaseSRWLockShared(&p_m_viewInfosLock->m_SRWLock);
  }
  catch ( ... )
  {
    pt.x = wil::details::in1diag3::Return_CaughtException(
             retaddr,
             0x1579u,
             "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
             v8);
    std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((std::vector<std::shared_ptr<PenWorkspace::Discover::AppUsageData>> *)&viewInfos);
    return (unsigned int)pt.x;
  }
  v9 = viewInfos._Mylast - viewInfos._Myfirst;
  for ( i = 1; i < (int)v9; ++i )
  {
    size = 0LL;
    pt = 0LL;
    if ( !NotesManager::_GetViewSizeAndPosition(&viewInfos._Myfirst[i], &size, &pt) )
    {
      v11 = MonitorFromPoint(pt, 2u);
      if ( i > 1 && v4 != v11 )
        goto LABEL_11;
      v4 = v11;
    }
  }
  *hmon = v4;
LABEL_11:
  std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((std::vector<std::shared_ptr<PenWorkspace::Discover::AppUsageData>> *)&viewInfos);
  return 0LL;
}
