/*
 * XREFs of ?_ShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z @ 0x180365338
 * Callers:
 *     ?ShowAsStandalone@NotesManager@@EEAAJII@Z @ 0x18034A920 (-ShowAsStandalone@NotesManager@@EEAAJII@Z.c)
 *     ?ShowAsStandaloneWithOptions@NotesManager@@EEAAJIIPEAUNoteShowOptions@@@Z @ 0x18034A940 (-ShowAsStandaloneWithOptions@NotesManager@@EEAAJIIPEAUNoteShowOptions@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??$Start@AEAIAEAIAEB_NAEB_N@ShowAsStandalone@NotesManagerTelemetry@@SA?AV01@AEAI0AEB_N1@Z @ 0x180342704 (--$Start@AEAIAEAIAEB_NAEB_N@ShowAsStandalone@NotesManagerTelemetry@@SA-AV01@AEAI0AEB_N1@Z.c)
 *     ??1ShowAsStandalone@NotesManagerTelemetry@@QEAA@XZ @ 0x180344A50 (--1ShowAsStandalone@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ?Stop@ShowAsStandalone@NotesManagerTelemetry@@QEAAX_N@Z @ 0x180351A6C (-Stop@ShowAsStandalone@NotesManagerTelemetry@@QEAAX_N@Z.c)
 *     ?_GetViewInfo@NotesManager@@AEAAJHAEAV?$shared_ptr@UViewInfo@NotesManager@@@std@@@Z @ 0x18035FE98 (-_GetViewInfo@NotesManager@@AEAAJHAEAV-$shared_ptr@UViewInfo@NotesManager@@@std@@@Z.c)
 *     ?_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z @ 0x180364DF0 (-_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z.c)
 *     ?_StashPendingShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z @ 0x180366314 (-_StashPendingShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::_ShowAsStandalone(
        NotesManager *this,
        unsigned int viewId,
        unsigned int anchorViewId,
        NotesManager::NoteShowPreferences *preferences)
{
  HRESULT ViewInfo; // eax
  HRESULT v9; // ebx
  HRESULT v10; // eax
  unsigned int v11; // ebx
  unsigned int v12; // edx
  bool v13; // dl
  unsigned int v15; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v16; // [rsp+38h] [rbp-C8h] BYREF
  std::shared_ptr<NotesManager::ViewInfo> viewInfoPtr; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v18; // [rsp+50h] [rbp-B0h]
  NotesManagerTelemetry::ShowAsStandalone activity; // [rsp+60h] [rbp-A0h] BYREF
  void *retaddr; // [rsp+1E8h] [rbp+E8h]

  v18 = -2LL;
  v16 = viewId;
  v15 = anchorViewId;
  NotesManagerTelemetry::ShowAsStandalone::Start<unsigned int &,unsigned int &,bool const &,bool const &>(
    &activity,
    &v16,
    &v15,
    &preferences->m_focusNote,
    &preferences->m_userSpecified);
  viewInfoPtr = 0LL;
  ViewInfo = NotesManager::_GetViewInfo(this, viewId, &viewInfoPtr);
  v9 = ViewInfo;
  if ( ViewInfo < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x1365u,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      ViewInfo);
  if ( v9 )
  {
    v10 = NotesManager::_StashPendingShowAsStandalone(this, viewId, anchorViewId, preferences);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 4968;
LABEL_9:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v12,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v10);
      goto LABEL_12;
    }
    v13 = 1;
  }
  else
  {
    v10 = NotesManager::_ShowAsStandalone(this, viewInfoPtr._Ptr, anchorViewId, preferences);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 4972;
      goto LABEL_9;
    }
    v13 = 0;
  }
  NotesManagerTelemetry::ShowAsStandalone::Stop(&activity, v13);
  v11 = 0;
LABEL_12:
  if ( viewInfoPtr._Rep )
    std::_Ref_count_base::_Decref(viewInfoPtr._Rep);
  NotesManagerTelemetry::ShowAsStandalone::~ShowAsStandalone(&activity);
  return v11;
}
