/*
 * XREFs of ?_HandleFocusOnWindowMessage@NotesManager@@CAJ_K_J@Z @ 0x180360988
 * Callers:
 *     ?s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180367B90 (-s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800933C8 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??$Start@$$V@HandleFocusOnWindowMessage@NotesManagerTraceLogging@@SA?AV01@XZ @ 0x1803420D4 (--$Start@$$V@HandleFocusOnWindowMessage@NotesManagerTraceLogging@@SA-AV01@XZ.c)
 *     ??1HandleFocusOnWindowMessage@NotesManagerTraceLogging@@QEAA@XZ @ 0x1803442C8 (--1HandleFocusOnWindowMessage@NotesManagerTraceLogging@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::_HandleFocusOnWindowMessage(HWND wParam, __int64 a2, bool a3)
{
  BOOL v4; // eax
  HRESULT v5; // edx
  const char *v6; // r9
  unsigned int LastError; // ebx
  NotesManagerTraceLogging::HandleFocusOnWindowMessage activity; // [rsp+30h] [rbp-158h] BYREF
  void *retaddr; // [rsp+188h] [rbp+0h]

  NotesManagerTraceLogging::HandleFocusOnWindowMessage::Start<>(&activity, a2, a3);
  v4 = SetForegroundWindow(wParam);
  LastError = 0;
  if ( v4 )
    wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&activity, v5);
  else
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  0x1809u,
                  "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                  v6);
  NotesManagerTraceLogging::HandleFocusOnWindowMessage::~HandleFocusOnWindowMessage(&activity);
  return LastError;
}
