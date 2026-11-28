/*
 * XREFs of ?_HandleMainWindowPositionChanged@NotesManager@@AEAAJXZ @ 0x180360B68
 * Callers:
 *     ?s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180367B90 (-s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_GetViewCount@NotesManager@@AEAAKXZ @ 0x180018044 (-_GetViewCount@NotesManager@@AEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800933C8 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??$Start@$$V@HandleMainWindowPositionChanged@NotesManagerTraceLogging@@SA?AV01@XZ @ 0x180342134 (--$Start@$$V@HandleMainWindowPositionChanged@NotesManagerTraceLogging@@SA-AV01@XZ.c)
 *     ??1HandleMainWindowPositionChanged@NotesManagerTraceLogging@@QEAA@XZ @ 0x180344318 (--1HandleMainWindowPositionChanged@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?_HandleMainWindowIconic@NotesManager@@AEAAJXZ @ 0x180360A24 (-_HandleMainWindowIconic@NotesManager@@AEAAJXZ.c)
 *     ?_HandleMainWindowRestore@NotesManager@@AEAAJXZ @ 0x180360C94 (-_HandleMainWindowRestore@NotesManager@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::_HandleMainWindowPositionChanged(NotesManager *this)
{
  __int64 v3; // rdx
  bool v4; // r8
  BOOL v5; // eax
  __int64 v6; // rdx
  bool v7; // r8
  bool v8; // zf
  unsigned int My_val; // eax
  unsigned int v10; // ett
  HRESULT v11; // eax
  unsigned int v12; // ebx
  unsigned int v13; // edx
  unsigned int v14; // ett
  NotesManagerTraceLogging::HandleMainWindowPositionChanged activity; // [rsp+30h] [rbp-158h] BYREF
  void *retaddr; // [rsp+188h] [rbp+0h]

  if ( !this->m_hMainWnd || (unsigned int)NotesManager::_GetViewCount(this) <= 1 )
    return 0LL;
  NotesManagerTraceLogging::HandleMainWindowPositionChanged::Start<>(&activity, v3, v4);
  v5 = IsIconic(this->m_hMainWnd);
  _m_prefetchw(&this->m_isMinimized);
  v8 = !v5;
  My_val = this->m_isMinimized._My_val;
  if ( v8 )
  {
    do
    {
      v14 = My_val;
      My_val = _InterlockedCompareExchange((volatile signed __int32 *)&this->m_isMinimized, My_val, My_val);
    }
    while ( v14 != My_val );
    if ( My_val )
    {
      _InterlockedExchange((volatile __int32 *)&this->m_isMinimized, 0);
      v11 = NotesManager::_HandleMainWindowRestore(this);
      v12 = v11;
      if ( v11 < 0 )
      {
        v13 = 5849;
        goto LABEL_13;
      }
    }
LABEL_14:
    wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&activity, v6);
    v12 = 0;
    goto LABEL_15;
  }
  do
  {
    v6 = My_val;
    v10 = My_val;
    My_val = _InterlockedCompareExchange((volatile signed __int32 *)&this->m_isMinimized, My_val, My_val);
  }
  while ( v10 != My_val );
  if ( My_val )
    goto LABEL_14;
  _InterlockedExchange((volatile __int32 *)&this->m_isMinimized, 1);
  v11 = NotesManager::_HandleMainWindowIconic(this, v6, v7);
  v12 = v11;
  if ( v11 >= 0 )
    goto LABEL_14;
  v13 = 5843;
LABEL_13:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v13,
    "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    v11);
LABEL_15:
  NotesManagerTraceLogging::HandleMainWindowPositionChanged::~HandleMainWindowPositionChanged(&activity);
  return v12;
}
