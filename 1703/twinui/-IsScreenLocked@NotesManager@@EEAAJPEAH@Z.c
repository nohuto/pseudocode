/*
 * XREFs of ?IsScreenLocked@NotesManager@@EEAAJPEAH@Z @ 0x180347C60
 * Callers:
 *     ?MoveIntoPenWorkspace@NotesManager@@EEAAJUtagPOINT@@PEAPEAUHMONITOR__@@@Z @ 0x180347F80 (-MoveIntoPenWorkspace@NotesManager@@EEAAJUtagPOINT@@PEAPEAUHMONITOR__@@@Z.c)
 *     ?_ShowView@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180365A80 (-_ShowView@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??$Start@$$V@IsScreenLocked@NotesManagerTelemetry@@SA?AV01@XZ @ 0x180342224 (--$Start@$$V@IsScreenLocked@NotesManagerTelemetry@@SA-AV01@XZ.c)
 *     ??1IsScreenLocked@NotesManagerTelemetry@@QEAA@XZ @ 0x180344430 (--1IsScreenLocked@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ?Stop@IsScreenLocked@NotesManagerTelemetry@@QEAAXH@Z @ 0x18034F5C0 (-Stop@IsScreenLocked@NotesManagerTelemetry@@QEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::IsScreenLocked(NotesManager *this, int *pValue, bool a3)
{
  unsigned int v4; // ebx
  BOOL v5; // edx
  int isLocked; // [rsp+20h] [rbp-168h] BYREF
  __int64 v8; // [rsp+28h] [rbp-160h]
  NotesManagerTelemetry::IsScreenLocked activity; // [rsp+30h] [rbp-158h] BYREF
  void *retaddr; // [rsp+188h] [rbp+0h]

  v8 = -2LL;
  NotesManagerTelemetry::IsScreenLocked::Start<>(&activity, (__int64)pValue, a3);
  v4 = 0;
  *pValue = 0;
  if ( SystemParametersInfoW(0xAAu, 0, &isLocked, 0) )
  {
    v5 = isLocked != 0;
    *pValue = v5;
    NotesManagerTelemetry::IsScreenLocked::Stop(&activity, v5);
  }
  else
  {
    v4 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x8B6u,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      -2147467259);
  }
  NotesManagerTelemetry::IsScreenLocked::~IsScreenLocked(&activity);
  return v4;
}
