/*
 * XREFs of ?SetFocusToNextView@NotesManager@@EEAAJXZ @ 0x18034A0C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??$Start@$$V@SetFocusToNextView@NotesManagerTelemetry@@SA?AV01@XZ @ 0x1803423A4 (--$Start@$$V@SetFocusToNextView@NotesManagerTelemetry@@SA-AV01@XZ.c)
 *     ??1SetFocusToNextView@NotesManagerTelemetry@@QEAA@XZ @ 0x1803448C0 (--1SetFocusToNextView@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18034DDE8 (-Stop@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ?_SetFocusToAnotherView@NotesManager@@AEAAJ_N@Z @ 0x180363ED0 (-_SetFocusToAnotherView@NotesManager@@AEAAJ_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::SetFocusToNextView(NotesManager *this, __int64 a2, bool a3)
{
  HRESULT v4; // eax
  HRESULT v5; // edx
  unsigned int v6; // ebx
  NotesManagerTelemetry::SetFocusToNextView activity; // [rsp+30h] [rbp-158h] BYREF
  void *retaddr; // [rsp+188h] [rbp+0h]

  NotesManagerTelemetry::SetFocusToNextView::Start<>(&activity, a2, a3);
  v4 = NotesManager::_SetFocusToAnotherView((NotesManager *)((char *)this - 112), 1);
  v6 = v4;
  if ( v4 >= 0 )
  {
    wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&activity, v5);
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x8BFu,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v4);
  }
  NotesManagerTelemetry::SetFocusToNextView::~SetFocusToNextView(&activity);
  return v6;
}
