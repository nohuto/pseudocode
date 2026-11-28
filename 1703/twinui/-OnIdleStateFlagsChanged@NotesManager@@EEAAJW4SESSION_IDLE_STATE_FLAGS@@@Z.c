/*
 * XREFs of ?OnIdleStateFlagsChanged@NotesManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z @ 0x18007C700
 * Callers:
 *     CEventSource_IImmersiveSessionIdleNotification_::CallSinks__lambda_350310f2b1f21b1ae67df574f197fbc6__const_____ptr64_ @ 0x18003E614 (CEventSource_IImmersiveSessionIdleNotification_--CallSinks__lambda_350310f2b1f21b1ae67df574f197f.c)
 * Callees:
 *     ?_GetViewCount@NotesManager@@AEAAKXZ @ 0x180018044 (-_GetViewCount@NotesManager@@AEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1803017A0 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$MovedAboveLock@HAEA_N@NotesManagerTelemetry@@SAX$$QEAHAEA_N@Z @ 0x180341764 (--$MovedAboveLock@HAEA_N@NotesManagerTelemetry@@SAX$$QEAHAEA_N@Z.c)
 *     ??$MovedBelowLock@HAEA_N@NotesManagerTelemetry@@SAX$$QEAHAEA_N@Z @ 0x180341818 (--$MovedBelowLock@HAEA_N@NotesManagerTelemetry@@SAX$$QEAHAEA_N@Z.c)
 *     _anonymous_namespace_::WindowFromViewWrapper @ 0x18035CCEC (_anonymous_namespace_--WindowFromViewWrapper.c)
 *     ?_MoveToBand@NotesManager@@AEAAJW4ZBID@@@Z @ 0x180361EE8 (-_MoveToBand@NotesManager@@AEAAJW4ZBID@@@Z.c)
 *     ?_SendLockStateChanged@NotesManager@@AEAAJPEAUHWND__@@@Z @ 0x180363A68 (-_SendLockStateChanged@NotesManager@@AEAAJPEAUHWND__@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::OnIdleStateFlagsChanged(NotesManager *this, SESSION_IDLE_STATE_FLAGS flags)
{
  __int32 v3; // ebx
  NotesManager *v5; // rsi
  int ViewCount; // eax
  bool *p_parrayT; // rdx
  HWND__ *v8; // rax
  unsigned int v9; // ebx
  HRESULT v10; // eax
  ZBID v11; // edx
  HRESULT v12; // eax
  std::shared_ptr<NotesManager::ViewInfo> referenceView; // [rsp+28h] [rbp-20h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]
  int VisibleViewCount; // [rsp+58h] [rbp+10h] BYREF

  v3 = flags & 2;
  if ( (v3 != 0) == BYTE4(this->_rgPublish._parrayT) )
    return 0LL;
  BYTE4(this->_rgPublish._parrayT) = v3 != 0;
  v5 = (NotesManager *)((char *)this - 136);
  ViewCount = NotesManager::_GetViewCount((NotesManager *)((char *)this - 136));
  if ( ViewCount )
  {
    p_parrayT = (bool *)&this->_rgPublish._parrayT;
    VisibleViewCount = ViewCount - 1;
    if ( v3 )
      NotesManagerTelemetry::MovedAboveLock<int,bool &>(&VisibleViewCount, p_parrayT);
    else
      NotesManagerTelemetry::MovedBelowLock<int,bool &>(&VisibleViewCount, p_parrayT);
  }
  referenceView = 0LL;
  AcquireSRWLockShared((PSRWLOCK)&this->m_notesBackgroundHwnd);
  if ( (unsigned __int64)((__int64)(*(_QWORD *)&this->m_closeApplicationStarted._My_val
                                  - (unsigned __int64)this->m_windowAboveInDesktop) >> 4) >= 2 )
    std::shared_ptr<NotesManager::ViewInfo>::operator=(
      &referenceView,
      (const std::shared_ptr<NotesManager::ViewInfo> *)this->m_windowAboveInDesktop);
  if ( this != (NotesManager *)-168LL )
    ReleaseSRWLockShared((PSRWLOCK)&this->m_notesBackgroundHwnd);
  if ( !referenceView._Ptr )
  {
LABEL_9:
    if ( referenceView._Rep )
      std::_Ref_count_base::_Decref(referenceView._Rep);
    return 0LL;
  }
  v8 = anonymous_namespace_::WindowFromViewWrapper(referenceView._Ptr->m_view.ptr_);
  if ( v8 )
  {
    v10 = NotesManager::_SendLockStateChanged(v5, v8);
    v9 = v10;
    if ( v10 >= 0 )
    {
      if ( !BYTE4(this->_rgPublish._parrayT) )
      {
        if ( LOBYTE(this->_rgPublish._parrayT) )
        {
          v12 = NotesManager::_MoveToBand(v5, v11);
          if ( v12 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              0xB9Fu,
              "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
              v12);
        }
      }
      goto LABEL_9;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xB9Au,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v10);
  }
  else
  {
    v9 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xB99u,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      -2147023728);
  }
  if ( referenceView._Rep )
    std::_Ref_count_base::_Decref(referenceView._Rep);
  return v9;
}
