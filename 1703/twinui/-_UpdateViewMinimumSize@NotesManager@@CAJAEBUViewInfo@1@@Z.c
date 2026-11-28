/*
 * XREFs of ?_UpdateViewMinimumSize@NotesManager@@CAJAEBUViewInfo@1@@Z @ 0x180366DFC
 * Callers:
 *     ?ResetIfNeeded@MinNoteHeightHack@NotesManager@@QEAAXXZ @ 0x180349BB8 (-ResetIfNeeded@MinNoteHeightHack@NotesManager@@QEAAXXZ.c)
 *     ?_SetViewSizeAndPosition@NotesManager@@AEAAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@UtagSIZE@@UtagPOINT@@@Z @ 0x180364584 (-_SetViewSizeAndPosition@NotesManager@@AEAAJAEBV-$shared_ptr@UViewInfo@NotesManager@@@std@@UtagS.c)
 *     ?_TrySetSize@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagSIZE@@PEAH@Z @ 0x180366A08 (-_TrySetSize@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagSIZE@@PEAH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$Start@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@UpdateViewMinimumSize@NotesManagerTraceLogging@@SA?AV01@$$QEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180342B84 (--$Start@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@UpdateViewMinimumSize@Note.c)
 *     ??1UpdateViewMinimumSize@NotesManagerTraceLogging@@QEAA@XZ @ 0x180344C30 (--1UpdateViewMinimumSize@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     _anonymous_namespace_::GetMinimumSizeInEffectivePixels @ 0x180346BE0 (_anonymous_namespace_--GetMinimumSizeInEffectivePixels.c)
 *     ?Stop@UpdateViewMinimumSize@NotesManagerTraceLogging@@QEAAXAEBUtagSIZE@@@Z @ 0x1803528BC (-Stop@UpdateViewMinimumSize@NotesManagerTraceLogging@@QEAAXAEBUtagSIZE@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::_UpdateViewMinimumSize(const NotesManager::ViewInfo *viewInfo, __int64 a2, bool a3)
{
  HRESULT MinimumSizeInEffectivePixels; // eax
  unsigned int v5; // ebx
  IApplicationFrameWrapper *v6; // rbx
  HRESULT v7; // eax
  unsigned int v8; // edx
  tagSIZE size; // [rsp+28h] [rbp-E0h] BYREF
  tagSIZE v11; // [rsp+30h] [rbp-D8h] BYREF
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *ptr; // [rsp+38h] [rbp-D0h] BYREF
  NotesManagerTraceLogging::UpdateViewMinimumSize activity; // [rsp+40h] [rbp-C8h] BYREF
  void *retaddr; // [rsp+1A0h] [rbp+98h]

  activity.__vftable = (NotesManagerTraceLogging::UpdateViewMinimumSize_vtbl *)-2LL;
  ptr = viewInfo->m_view.ptr_;
  NotesManagerTraceLogging::UpdateViewMinimumSize::Start<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *>(
    (NotesManagerTraceLogging::UpdateViewMinimumSize *)&activity.m_callbackHolder,
    &ptr,
    a3);
  v11 = 0LL;
  MinimumSizeInEffectivePixels = anonymous_namespace_::GetMinimumSizeInEffectivePixels(viewInfo->m_view.ptr_, &v11);
  v5 = MinimumSizeInEffectivePixels;
  if ( MinimumSizeInEffectivePixels >= 0 )
  {
    size = 0LL;
    v6 = viewInfo->m_frameWrapper.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&size);
    v7 = v6->GetFrame(v6, (IApplicationFrame **)&size);
    v5 = v7;
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(tagSIZE, tagSIZE *))(**(_QWORD **)&size + 80LL))(size, &v11);
      v5 = v7;
      if ( v7 >= 0 )
      {
        NotesManagerTraceLogging::UpdateViewMinimumSize::Stop(
          (NotesManagerTraceLogging::UpdateViewMinimumSize *)&activity.m_callbackHolder,
          &v11);
        v5 = 0;
        goto LABEL_9;
      }
      v8 = 5785;
    }
    else
    {
      v8 = 5783;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v8,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v7);
LABEL_9:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&size);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x1694u,
    "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    MinimumSizeInEffectivePixels);
LABEL_10:
  NotesManagerTraceLogging::UpdateViewMinimumSize::~UpdateViewMinimumSize((NotesManagerTraceLogging::UpdateViewMinimumSize *)&activity.m_callbackHolder);
  return v5;
}
