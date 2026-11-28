/*
 * XREFs of ?HideNote@NotesManager@@EEAAJI@Z @ 0x1803475C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$Start@AEAI@HideNote@NotesManagerTelemetry@@SA?AV01@AEAI@Z @ 0x180342564 (--$Start@AEAI@HideNote@NotesManagerTelemetry@@SA-AV01@AEAI@Z.c)
 *     ??1HideNote@NotesManagerTelemetry@@QEAA@XZ @ 0x1803443B8 (--1HideNote@NotesManagerTelemetry@@QEAA@XZ.c)
 *     _anonymous_namespace_::RemoveOwnerForFrameWrapper @ 0x1803499F4 (_anonymous_namespace_--RemoveOwnerForFrameWrapper.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18034DDE8 (-Stop@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     _anonymous_namespace_::WindowFromViewWrapper @ 0x18035CCEC (_anonymous_namespace_--WindowFromViewWrapper.c)
 *     ?_FocusOnNextView@NotesManager@@AEAAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@@Z @ 0x18035ED90 (-_FocusOnNextView@NotesManager@@AEAAJAEBV-$shared_ptr@UViewInfo@NotesManager@@@std@@@Z.c)
 *     ?_GetViewInfo@NotesManager@@AEAAJHAEAV?$shared_ptr@UViewInfo@NotesManager@@@std@@@Z @ 0x18035FE98 (-_GetViewInfo@NotesManager@@AEAAJHAEAV-$shared_ptr@UViewInfo@NotesManager@@@std@@@Z.c)
 *     ?_SendVisibilityChanged@NotesManager@@AEAAJPEAUHWND__@@I_N@Z @ 0x180363BFC (-_SendVisibilityChanged@NotesManager@@AEAAJPEAUHWND__@@I_N@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::HideNote(NotesManager *this, int viewId, bool a3)
{
  NotesManager *v5; // r15
  HRESULT ViewInfo; // eax
  unsigned int v7; // ebx
  unsigned int v8; // edx
  __int64 v9; // rsi
  signed __int32 *v10; // roff
  signed __int32 v11; // eax
  signed __int32 v12; // ett
  const Microsoft::WRL::ComPtr<IApplicationFrameWrapper> *v13; // r14
  HRESULT v14; // eax
  __int64 v15; // rsi
  HWND__ *v16; // rbx
  HRESULT View; // eax
  bool v18; // r9
  HRESULT v19; // edx
  _BYTE viewInfoPtr[24]; // [rsp+28h] [rbp-E0h] OVERLAPPED BYREF
  NotesManagerTelemetry::HideNote activity; // [rsp+40h] [rbp-C8h] BYREF
  void *retaddr; // [rsp+1C0h] [rbp+B8h]

  activity.__vftable = (NotesManagerTelemetry::HideNote_vtbl *)-2LL;
  *(_DWORD *)viewInfoPtr = viewId;
  NotesManagerTelemetry::HideNote::Start<unsigned int &>(
    (NotesManagerTelemetry::HideNote *)&activity.m_callbackHolder,
    (unsigned int *)viewInfoPtr,
    a3);
  *(_OWORD *)&viewInfoPtr[8] = 0LL;
  v5 = (NotesManager *)((char *)this - 112);
  ViewInfo = NotesManager::_GetViewInfo(v5, viewId, (std::shared_ptr<NotesManager::ViewInfo> *)&viewInfoPtr[8]);
  v7 = ViewInfo;
  if ( ViewInfo < 0 )
  {
    v8 = 2609;
LABEL_20:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v8,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      ViewInfo);
    goto LABEL_23;
  }
  v9 = *(_QWORD *)&viewInfoPtr[8];
  v10 = (signed __int32 *)(*(_QWORD *)&viewInfoPtr[8] + 8LL);
  _m_prefetchw((const void *)(*(_QWORD *)&viewInfoPtr[8] + 8LL));
  v11 = *v10;
  do
  {
    v12 = v11;
    v11 = _InterlockedCompareExchange((volatile signed __int32 *)(v9 + 8), v11, v11);
  }
  while ( v12 != v11 );
  if ( !v11 )
  {
    v13 = *(const Microsoft::WRL::ComPtr<IApplicationFrameWrapper> **)&viewInfoPtr[8];
    ViewInfo = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*(_QWORD *)&viewInfoPtr[8] + 32LL) + 40LL))(
                 *(_QWORD *)(*(_QWORD *)&viewInfoPtr[8] + 32LL),
                 1LL);
    v7 = ViewInfo;
    if ( ViewInfo < 0 )
    {
      v8 = 2615;
      goto LABEL_20;
    }
    v14 = anonymous_namespace_::RemoveOwnerForFrameWrapper(v13 + 4);
    if ( v14 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0xA39u, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v14);
    _InterlockedExchange((volatile __int32 *)(v9 + 8), 1);
    _InterlockedExchange((volatile __int32 *)(*(_QWORD *)&viewInfoPtr[8] + 4LL), 0);
    ViewInfo = v13[4].ptr_->PrepareFrameForDestroy(v13[4].ptr_);
    v7 = ViewInfo;
    if ( ViewInfo < 0 )
    {
      v8 = 2623;
      goto LABEL_20;
    }
    v15 = *(_QWORD *)&viewInfoPtr[8];
    ViewInfo = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*(_QWORD *)&viewInfoPtr[8] + 24LL) + 336LL))(
                 *(_QWORD *)(*(_QWORD *)&viewInfoPtr[8] + 24LL),
                 1LL);
    v7 = ViewInfo;
    if ( ViewInfo < 0 )
    {
      v8 = 2624;
      goto LABEL_20;
    }
    v16 = anonymous_namespace_::WindowFromViewWrapper(*(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **)(v15 + 24));
    if ( !v16 )
    {
      v7 = -2147023728;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xA44u,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        -2147023728);
      goto LABEL_23;
    }
    View = NotesManager::_FocusOnNextView(v5, (const std::shared_ptr<NotesManager::ViewInfo> *)&viewInfoPtr[8]);
    if ( View < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0xA46u,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        View);
    ViewInfo = NotesManager::_SendVisibilityChanged(v5, v16, *(unsigned int *)viewInfoPtr, v18);
    v7 = ViewInfo;
    if ( ViewInfo < 0 )
    {
      v8 = 2632;
      goto LABEL_20;
    }
    wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
      v19);
  }
  v7 = 0;
LABEL_23:
  if ( *(_QWORD *)&viewInfoPtr[16] )
    std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&viewInfoPtr[16]);
  NotesManagerTelemetry::HideNote::~HideNote((NotesManagerTelemetry::HideNote *)&activity.m_callbackHolder);
  return v7;
}
