/*
 * XREFs of ?HideNote@NotesManager@@EEAAJI@Z @ 0x180319BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008630C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180316364 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??1HideNote@NotesManagerTelemetry@@QEAA@XZ @ 0x180316B88 (--1HideNote@NotesManagerTelemetry@@QEAA@XZ.c)
 *     _anonymous_namespace_::RemoveOwnerForFrameWrapper @ 0x18031C00C (_anonymous_namespace_--RemoveOwnerForFrameWrapper.c)
 *     ?StartActivity@HideNote@NotesManagerTelemetry@@QEAAXI@Z @ 0x18031DDD0 (-StartActivity@HideNote@NotesManagerTelemetry@@QEAAXI@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180320260 (-Stop@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     _anonymous_namespace_::WindowFromViewWrapper @ 0x18032F0DC (_anonymous_namespace_--WindowFromViewWrapper.c)
 *     ?_FocusOnNextView@NotesManager@@AEAAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@@Z @ 0x1803311A0 (-_FocusOnNextView@NotesManager@@AEAAJAEBV-$shared_ptr@UViewInfo@NotesManager@@@std@@@Z.c)
 *     ?_GetViewInfo@NotesManager@@AEAAJHAEAV?$shared_ptr@UViewInfo@NotesManager@@@std@@@Z @ 0x1803322C8 (-_GetViewInfo@NotesManager@@AEAAJHAEAV-$shared_ptr@UViewInfo@NotesManager@@@std@@@Z.c)
 *     ?_SendVisibilityChanged@NotesManager@@AEAAJPEAUHWND__@@I_N@Z @ 0x180335FC4 (-_SendVisibilityChanged@NotesManager@@AEAAJPEAUHWND__@@I_N@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::HideNote(NotesManager *this, unsigned int viewId, bool a3)
{
  NotesManager *v5; // r15
  HRESULT ViewInfo; // eax
  unsigned int v7; // ebx
  unsigned int v8; // edx
  NotesManager::ViewInfo *Ptr; // rsi
  signed __int32 *p_m_hidden; // roff
  signed __int32 v11; // eax
  signed __int32 v12; // ett
  const Microsoft::WRL::ComPtr<IApplicationFrameWrapper> *v13; // r14
  HRESULT v14; // eax
  NotesManager::ViewInfo *v15; // rsi
  HWND__ *v16; // rbx
  HRESULT v17; // eax
  bool v18; // r9
  HRESULT v19; // edx
  std::shared_ptr<NotesManager::ViewInfo> viewInfoPtr_8; // [rsp+28h] [rbp-E0h] OVERLAPPED BYREF
  __int64 v22; // [rsp+38h] [rbp-D0h]
  NotesManagerTelemetry::HideNote activity; // [rsp+40h] [rbp-C8h] BYREF
  void *retaddr; // [rsp+1C0h] [rbp+B8h]

  v22 = -2LL;
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
    "HideNote",
    a3);
  activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)NotesManagerTelemetry::HideNote::`vftable';
  NotesManagerTelemetry::HideNote::StartActivity((NotesManagerTelemetry::HideNote *)&activity.m_callbackHolder, viewId);
  viewInfoPtr_8 = 0LL;
  v5 = (NotesManager *)((char *)this - 152);
  ViewInfo = NotesManager::_GetViewInfo(v5, viewId, &viewInfoPtr_8);
  v7 = ViewInfo;
  if ( ViewInfo < 0 )
  {
    v8 = 2608;
LABEL_20:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v8,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      ViewInfo);
    goto LABEL_23;
  }
  Ptr = viewInfoPtr_8._Ptr;
  p_m_hidden = (signed __int32 *)&viewInfoPtr_8._Ptr->m_hidden;
  _m_prefetchw(&viewInfoPtr_8._Ptr->m_hidden);
  v11 = *p_m_hidden;
  do
  {
    v12 = v11;
    v11 = _InterlockedCompareExchange((volatile signed __int32 *)&Ptr->m_hidden, v11, v11);
  }
  while ( v12 != v11 );
  if ( !v11 )
  {
    v13 = (const Microsoft::WRL::ComPtr<IApplicationFrameWrapper> *)viewInfoPtr_8._Ptr;
    ViewInfo = viewInfoPtr_8._Ptr->m_frameWrapper.ptr_->SetShellCloak(
                 viewInfoPtr_8._Ptr->m_frameWrapper.ptr_,
                 SFC_CLOAK);
    v7 = ViewInfo;
    if ( ViewInfo < 0 )
    {
      v8 = 2614;
      goto LABEL_20;
    }
    v14 = anonymous_namespace_::RemoveOwnerForFrameWrapper(v13 + 4);
    if ( v14 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0xA38u, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v14);
    _InterlockedExchange((volatile __int32 *)&Ptr->m_hidden, 1);
    _InterlockedExchange((volatile __int32 *)&viewInfoPtr_8._Ptr->m_shown, 0);
    ViewInfo = v13[4].ptr_->PrepareFrameForDestroy(v13[4].ptr_);
    v7 = ViewInfo;
    if ( ViewInfo < 0 )
    {
      v8 = 2622;
      goto LABEL_20;
    }
    v15 = viewInfoPtr_8._Ptr;
    ViewInfo = viewInfoPtr_8._Ptr->m_view.ptr_->Navigate(viewInfoPtr_8._Ptr->m_view.ptr_, NavigationLevel_Inactive);
    v7 = ViewInfo;
    if ( ViewInfo < 0 )
    {
      v8 = 2623;
      goto LABEL_20;
    }
    v16 = anonymous_namespace_::WindowFromViewWrapper(v15->m_view.ptr_);
    if ( !v16 )
    {
      v7 = -2147023728;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xA43u,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        -2147023728);
      goto LABEL_23;
    }
    v17 = NotesManager::_FocusOnNextView(v5, &viewInfoPtr_8);
    if ( v17 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0xA45u, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v17);
    ViewInfo = NotesManager::_SendVisibilityChanged(v5, v16, viewId, v18);
    v7 = ViewInfo;
    if ( ViewInfo < 0 )
    {
      v8 = 2631;
      goto LABEL_20;
    }
    wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
      v19);
  }
  v7 = 0;
LABEL_23:
  if ( viewInfoPtr_8._Rep )
    std::_Ref_count_base::_Decref(viewInfoPtr_8._Rep);
  NotesManagerTelemetry::HideNote::~HideNote((NotesManagerTelemetry::HideNote *)&activity.m_callbackHolder);
  return v7;
}
