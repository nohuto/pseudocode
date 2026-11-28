/*
 * XREFs of ?_SetWindowVisibility@NotesManager@@AEAAJI_NAEBUNoteShowPreferences@1@@Z @ 0x180364C8C
 * Callers:
 *     ?SetWindowVisibility@NotesManager@@EEAAJIH@Z @ 0x18034A8B0 (-SetWindowVisibility@NotesManager@@EEAAJIH@Z.c)
 *     ?SetWindowVisibilityWithOptions@NotesManager@@EEAAJIHPEAUNoteShowOptions@@@Z @ 0x18034A8E0 (-SetWindowVisibilityWithOptions@NotesManager@@EEAAJIHPEAUNoteShowOptions@@@Z.c)
 *     ?_HandleViewPendingWork@NotesManager@@AEAAJAEAUViewInfo@1@@Z @ 0x180361618 (-_HandleViewPendingWork@NotesManager@@AEAAJAEAUViewInfo@1@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??$Start@AEAIAEA_NAEB_NAEB_N@SetWindowVisibility@NotesManagerTelemetry@@SA?AV01@AEAIAEA_NAEB_N2@Z @ 0x180342864 (--$Start@AEAIAEA_NAEB_NAEB_N@SetWindowVisibility@NotesManagerTelemetry@@SA-AV01@AEAIAEA_NAEB_N2@.c)
 *     ??1SetWindowVisibility@NotesManagerTelemetry@@QEAA@XZ @ 0x1803449D8 (--1SetWindowVisibility@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ?Stop@SetWindowVisibility@NotesManagerTelemetry@@QEAAX_N@Z @ 0x180351488 (-Stop@SetWindowVisibility@NotesManagerTelemetry@@QEAAX_N@Z.c)
 *     ?_GetViewInfo@NotesManager@@AEAAJHAEAV?$shared_ptr@UViewInfo@NotesManager@@@std@@@Z @ 0x18035FE98 (-_GetViewInfo@NotesManager@@AEAAJHAEAV-$shared_ptr@UViewInfo@NotesManager@@@std@@@Z.c)
 *     ?_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z @ 0x180364924 (-_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z.c)
 *     ?_StashPendingVisibility@NotesManager@@AEAAJIAEBUNoteShowPreferences@1@@Z @ 0x1803667DC (-_StashPendingVisibility@NotesManager@@AEAAJIAEBUNoteShowPreferences@1@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::_SetWindowVisibility(
        NotesManager *this,
        unsigned int viewId,
        bool show,
        const NotesManager::NoteShowPreferences *preferences)
{
  bool v5; // di
  bool *p_m_userSpecified; // r14
  int ViewInfo; // eax
  HRESULT v10; // eax
  unsigned int v11; // ebx
  unsigned int v12; // edx
  bool v13; // dl
  bool v15; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v16; // [rsp+38h] [rbp-C8h] BYREF
  std::shared_ptr<NotesManager::ViewInfo> viewInfoPtr; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v18; // [rsp+50h] [rbp-B0h]
  NotesManagerTelemetry::SetWindowVisibility activity; // [rsp+60h] [rbp-A0h] BYREF
  void *retaddr; // [rsp+1E8h] [rbp+E8h]

  v18 = -2LL;
  v5 = show;
  v16 = viewId;
  v15 = show;
  p_m_userSpecified = &preferences->m_userSpecified;
  NotesManagerTelemetry::SetWindowVisibility::Start<unsigned int &,bool &,bool const &,bool const &>(
    &activity,
    &v16,
    &v15,
    &preferences->m_focusNote,
    &preferences->m_userSpecified);
  viewInfoPtr = 0LL;
  ViewInfo = NotesManager::_GetViewInfo(this, viewId, &viewInfoPtr);
  if ( v5 && ViewInfo )
  {
    v10 = NotesManager::_StashPendingVisibility(this, viewId, preferences);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 3720;
LABEL_10:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v12,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v10);
      goto LABEL_13;
    }
    v13 = 1;
  }
  else
  {
    if ( this->m_stickyNotesRS2FeaturesEnabled )
    {
      _InterlockedExchange((volatile __int32 *)&viewInfoPtr._Ptr->m_defaultFocus, !*p_m_userSpecified);
      v5 = v15;
    }
    v10 = NotesManager::_SetWindowVisibility(this, viewInfoPtr._Ptr, v5, preferences, *p_m_userSpecified);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 3730;
      goto LABEL_10;
    }
    v13 = 0;
  }
  NotesManagerTelemetry::SetWindowVisibility::Stop(&activity, v13);
  v11 = 0;
LABEL_13:
  if ( viewInfoPtr._Rep )
    std::_Ref_count_base::_Decref(viewInfoPtr._Rep);
  NotesManagerTelemetry::SetWindowVisibility::~SetWindowVisibility(&activity);
  return v11;
}
