/*
 * XREFs of ?UnsubscribeFromServices@NotesManager@@EEAAJPEAUIServiceProvider@@@Z @ 0x18035CBE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_UnRegisterForLayoutChanges@NotesManager@@AEAAJXZ @ 0x180366D48 (-_UnRegisterForLayoutChanges@NotesManager@@AEAAJXZ.c)
 */

__int64 __fastcall NotesManager::UnsubscribeFromServices(NotesManager *this, IServiceProvider *pServiceProvider)
{
  unsigned __int64 cchStringDataCapacity; // rcx
  HRESULT v4; // eax
  unsigned __int64 cchStringData; // rcx
  HRESULT v6; // eax
  __int64 v7; // rcx
  HRESULT v8; // eax
  HRESULT v9; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  cchStringDataCapacity = this->m_applicationName._cchStringDataCapacity;
  if ( cchStringDataCapacity && this->m_closeApplicationStarted._My_val )
  {
    v4 = (*(__int64 (__fastcall **)(unsigned __int64))(*(_QWORD *)cchStringDataCapacity + 40LL))(cchStringDataCapacity);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0xB63u, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v4);
    this->m_closeApplicationStarted._My_val = 0;
  }
  cchStringData = this->m_applicationName._cchStringData;
  if ( cchStringData && this->m_timerRunning._My_val )
  {
    v6 = (*(__int64 (__fastcall **)(unsigned __int64))(*(_QWORD *)cchStringData + 48LL))(cchStringData);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0xB69u, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v6);
    this->m_timerRunning._My_val = 0;
  }
  v7 = *(_QWORD *)&this->m_focusLastActiveWindow._My_val;
  if ( v7 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v7 + 56LL))(
           v7,
           this->m_lastActiveNoteWindow._My_val);
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0xB6Fu, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v8);
    this->m_lastActiveNoteWindow._My_val = 0LL;
  }
  v9 = NotesManager::_UnRegisterForLayoutChanges((NotesManager *)((char *)this - 56));
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0xB73u, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v9);
  return 0LL;
}
