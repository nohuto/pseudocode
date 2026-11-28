/*
 * XREFs of ?RegisterCallback@NotesManager@@EEAAJPEAUINotesManagerCallback@@PEAK@Z @ 0x1803498D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     wil::ResultFromException__lambda_c08980453fdf8db8b180efb9baf16203___ @ 0x180341D1C (wil--ResultFromException__lambda_c08980453fdf8db8b180efb9baf16203___.c)
 *     ??$Start@AEAPEAUINotesManagerCallback@@@RegisterCallback@NotesManagerTelemetry@@SA?AV01@AEAPEAUINotesManagerCallback@@@Z @ 0x1803429C4 (--$Start@AEAPEAUINotesManagerCallback@@@RegisterCallback@NotesManagerTelemetry@@SA-AV01@AEAPEAUI.c)
 *     ??1RegisterCallback@NotesManagerTelemetry@@QEAA@XZ @ 0x1803447A8 (--1RegisterCallback@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ?Stop@RegisterCallback@NotesManagerTelemetry@@QEAAXK@Z @ 0x180350594 (-Stop@RegisterCallback@NotesManagerTelemetry@@QEAAXK@Z.c)
 */

__int64 __fastcall NotesManager::RegisterCallback(
        NotesManager *this,
        INotesManagerCallback *pCallback,
        unsigned int *pCookie)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  INotesManagerCallback *v9; // [rsp+20h] [rbp-178h] BYREF
  NotesManager::RegisterCallback::__l4::<lambda_c08980453fdf8db8b180efb9baf16203> functor; // [rsp+28h] [rbp-170h] BYREF
  NotesManagerTelemetry::RegisterCallback activity; // [rsp+40h] [rbp-158h] BYREF
  void *retaddr; // [rsp+198h] [rbp+0h]

  v9 = pCallback;
  NotesManagerTelemetry::RegisterCallback::Start<INotesManagerCallback * &>(&activity, &v9, (bool)pCookie);
  functor.pCallback = pCallback;
  functor.__this = (NotesManager *)((char *)this - 112);
  functor.pCookie = pCookie;
  v6 = wil::ResultFromException__lambda_c08980453fdf8db8b180efb9baf16203___(&functor);
  v7 = v6;
  if ( v6 >= 0 )
  {
    NotesManagerTelemetry::RegisterCallback::Stop(&activity, *pCookie);
    v7 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xA6Fu,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v6);
  }
  NotesManagerTelemetry::RegisterCallback::~RegisterCallback(&activity);
  return v7;
}
