/*
 * XREFs of ?TrySetSize@NotesManager@@EEAAJIUtagSIZE@@PEAH@Z @ 0x18035C9B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??$Start@AEAIAEAUtagSIZE@@@TrySetSize@NotesManagerTelemetry@@SA?AV01@AEAIAEAUtagSIZE@@@Z @ 0x1803427C4 (--$Start@AEAIAEAUtagSIZE@@@TrySetSize@NotesManagerTelemetry@@SA-AV01@AEAIAEAUtagSIZE@@@Z.c)
 *     ??1TrySetSize@NotesManagerTelemetry@@QEAA@XZ @ 0x180344BB8 (--1TrySetSize@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ?Stop@TrySetSize@NotesManagerTelemetry@@QEAAXH@Z @ 0x1803522FC (-Stop@TrySetSize@NotesManagerTelemetry@@QEAAXH@Z.c)
 *     ?_GetViewInfo@NotesManager@@AEAAJHAEAV?$shared_ptr@UViewInfo@NotesManager@@@std@@@Z @ 0x18035FE98 (-_GetViewInfo@NotesManager@@AEAAJHAEAV-$shared_ptr@UViewInfo@NotesManager@@@std@@@Z.c)
 *     ?_StashPendingTrySetSize@NotesManager@@AEAAJIAEBUtagSIZE@@@Z @ 0x18036661C (-_StashPendingTrySetSize@NotesManager@@AEAAJIAEBUtagSIZE@@@Z.c)
 *     ?_TrySetSize@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagSIZE@@PEAH@Z @ 0x180366A08 (-_TrySetSize@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagSIZE@@PEAH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::TrySetSize(NotesManager *this, unsigned int viewId, tagSIZE size, int *pValue)
{
  HRESULT ViewInfo; // eax
  HRESULT v8; // ebx
  NotesManager *v9; // rcx
  HRESULT v10; // eax
  unsigned int v11; // ebx
  unsigned int v12; // edx
  unsigned int v14; // [rsp+20h] [rbp-E0h] BYREF
  tagSIZE v15; // [rsp+28h] [rbp-D8h] BYREF
  std::shared_ptr<NotesManager::ViewInfo> viewInfoPtr; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v17; // [rsp+40h] [rbp-C0h]
  NotesManagerTelemetry::TrySetSize activity; // [rsp+50h] [rbp-B0h] BYREF
  NotesManager *retaddr; // [rsp+1C8h] [rbp+C8h]

  v17 = -2LL;
  v14 = viewId;
  v15 = size;
  NotesManagerTelemetry::TrySetSize::Start<unsigned int &,tagSIZE &>(&activity, &v14, &v15);
  *pValue = 0;
  viewInfoPtr = 0LL;
  ViewInfo = NotesManager::_GetViewInfo((NotesManager *)((char *)this - 112), viewId, &viewInfoPtr);
  v8 = ViewInfo;
  v9 = retaddr;
  if ( ViewInfo < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x932u,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      ViewInfo);
  if ( v8 )
  {
    v10 = NotesManager::_StashPendingTrySetSize((NotesManager *)((char *)this - 112), viewId, &v15);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 2357;
LABEL_8:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v12,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v10);
      goto LABEL_10;
    }
  }
  else
  {
    v10 = NotesManager::_TrySetSize(v9, viewInfoPtr._Ptr, &v15, pValue);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 2361;
      goto LABEL_8;
    }
  }
  NotesManagerTelemetry::TrySetSize::Stop(&activity, *pValue);
  v11 = 0;
LABEL_10:
  if ( viewInfoPtr._Rep )
    std::_Ref_count_base::_Decref(viewInfoPtr._Rep);
  NotesManagerTelemetry::TrySetSize::~TrySetSize(&activity);
  return v11;
}
