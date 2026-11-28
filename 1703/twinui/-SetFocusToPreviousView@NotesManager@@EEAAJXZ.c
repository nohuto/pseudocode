/*
 * XREFs of ?SetFocusToPreviousView@NotesManager@@EEAAJXZ @ 0x18034A160
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??$Start@$$V@SetFocusToPreviousView@NotesManagerTelemetry@@SA?AV01@XZ @ 0x1803423D4 (--$Start@$$V@SetFocusToPreviousView@NotesManagerTelemetry@@SA-AV01@XZ.c)
 *     ??1SetFocusToPreviousView@NotesManagerTelemetry@@QEAA@XZ @ 0x1803448E8 (--1SetFocusToPreviousView@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18034DDE8 (-Stop@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ?_SetFocusToAnotherView@NotesManager@@AEAAJ_N@Z @ 0x180363ED0 (-_SetFocusToAnotherView@NotesManager@@AEAAJ_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::SetFocusToPreviousView(NotesManager *this, __int64 a2, bool a3)
{
  unsigned int v4; // ebx
  HRESULT v5; // eax
  HRESULT v6; // edx
  NotesManagerTelemetry::SetFocusToPreviousView activity; // [rsp+30h] [rbp-158h] BYREF
  void *retaddr; // [rsp+188h] [rbp+0h]

  NotesManagerTelemetry::SetFocusToPreviousView::Start<>(&activity, a2, a3);
  if ( LOBYTE(this->m_timeKeeper.m_startTime) )
  {
    v5 = NotesManager::_SetFocusToAnotherView((NotesManager *)((char *)this - 112), 0);
    v4 = v5;
    if ( v5 >= 0 )
    {
      wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
        &activity,
        v6);
      v4 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x8CAu,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v5);
    }
  }
  else
  {
    v4 = -2147467263;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x8C8u,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      -2147467263);
  }
  NotesManagerTelemetry::SetFocusToPreviousView::~SetFocusToPreviousView(&activity);
  return v4;
}
