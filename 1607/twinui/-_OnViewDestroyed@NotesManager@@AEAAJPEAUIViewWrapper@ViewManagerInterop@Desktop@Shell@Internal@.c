/*
 * XREFs of ?_OnViewDestroyed@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18044BFFC
 * Callers:
 *     ?Invoke@NotesManager@@EEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@34567@@Z @ 0x180442AB0 (-Invoke@NotesManager@@EEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@P.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_GetViewCount@NotesManager@@AEAAKXZ @ 0x1800448F8 (-_GetViewCount@NotesManager@@AEAAKXZ.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800E25B0 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180102FEC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z @ 0x180166894 (--0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1801668B8 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180276C44 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$ResultFromException@V_lambda_61a064da269004c8eafcc3953c6ee66b_@@@wil@@YAJ$$QEAV_lambda_61a064da269004c8eafcc3953c6ee66b_@@@Z @ 0x18043ED78 (--$ResultFromException@V_lambda_61a064da269004c8eafcc3953c6ee66b_@@@wil@@YAJ$$QEAV_lambda_61a064.c)
 *     ??$Start@$$V@ViewDestroyedActivity@NotesManagerTelemetry@@SA?AV01@XZ @ 0x18043F080 (--$Start@$$V@ViewDestroyedActivity@NotesManagerTelemetry@@SA-AV01@XZ.c)
 *     ??1ViewDestroyedActivity@NotesManagerTelemetry@@QEAA@XZ @ 0x18044095C (--1ViewDestroyedActivity@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ?Stop@ViewDestroyedActivity@NotesManagerTelemetry@@QEAAXH_N0@Z @ 0x1804462D4 (-Stop@ViewDestroyedActivity@NotesManagerTelemetry@@QEAAXH_N0@Z.c)
 *     ?_CheckForClosingViewDestruction@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180447A50 (-_CheckForClosingViewDestruction@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@.c)
 *     ?_DestroyTopWindow@NotesManager@@AEAAJXZ @ 0x180448840 (-_DestroyTopWindow@NotesManager@@AEAAJXZ.c)
 *     ?_RemoveFromPresentationRegistration@NotesManager@@AEAAJAEBUViewInfo@1@@Z @ 0x18044C9F4 (-_RemoveFromPresentationRegistration@NotesManager@@AEAAJAEBUViewInfo@1@@Z.c)
 *     ?_SetShouldApplicationRestart@NotesManager@@CAJ_N@Z @ 0x18044D3B4 (-_SetShouldApplicationRestart@NotesManager@@CAJ_N@Z.c)
 *     ?_StartCloseApplication@NotesManager@@AEAAJXZ @ 0x18044E4F0 (-_StartCloseApplication@NotesManager@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall NotesManager::_OnViewDestroyed(
        NotesManager *this,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *a2)
{
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  unsigned __int8 v6; // r12
  char v7; // r15
  __int64 *v8; // rbx
  __int64 *i; // rsi
  int v10; // eax
  unsigned int v11; // ebx
  volatile signed __int32 *v12; // rdx
  signed __int32 *v13; // roff
  signed __int32 v14; // eax
  signed __int32 v15; // ett
  const struct ViewInfo *v16; // r14
  int v17; // eax
  bool v18; // bl
  int v19; // eax
  int v20; // eax
  int ShouldApplicationRestart; // eax
  int started; // eax
  __int64 v23; // rdx
  int ViewCount; // eax
  __int64 v26; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v27; // [rsp+30h] [rbp-D8h] BYREF
  RTL_SRWLOCK *v28; // [rsp+38h] [rbp-D0h] BYREF
  struct ViewInfo *v29[2]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 *v30; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v31[4]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v32[320]; // [rsp+78h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F0h] [rbp+E8h]

  v31[2] = -2LL;
  _m_prefetchw((char *)this + 192);
  v4 = *((_DWORD *)this + 48);
  do
  {
    v5 = v4;
    v4 = _InterlockedCompareExchange((volatile signed __int32 *)this + 48, v4, v4);
  }
  while ( v5 != v4 );
  v6 = v4 != 0;
  NotesManagerTelemetry::ViewDestroyedActivity::Start<>((NotesManagerTelemetry::ViewDestroyedActivity *)v32);
  v7 = 0;
  v27 = 0LL;
  *(_OWORD *)v29 = 0LL;
  CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v28, (RTL_SRWLOCK *)this + 38);
  v8 = (__int64 *)*((_QWORD *)this + 41);
  for ( i = (__int64 *)*((_QWORD *)this + 40);
        i != v8
     && ((*(int (__fastcall **)(_QWORD, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *, __int64 *))(**(_QWORD **)(*i + 16) + 72LL))(
           *(_QWORD *)(*i + 16),
           a2,
           &v26) < 0
      || !(_BYTE)v26);
        i += 2 )
  {
    ;
  }
  v30 = i;
  if ( i == *((__int64 **)this + 41) )
  {
    NotesManagerTelemetry::ViewDestroyedActivity::Stop(
      (NotesManagerTelemetry::ViewDestroyedActivity *)v32,
      ((__int64)(*((_QWORD *)this + 41) - *((_QWORD *)this + 40)) >> 4) - 1,
      *((_BYTE *)this + 224),
      v6);
    v10 = NotesManager::_CheckForClosingViewDestruction((RTL_SRWLOCK *)this, a2);
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xA48,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v10);
    v11 = 0;
    goto LABEL_18;
  }
  std::shared_ptr<NotesManager::ViewInfo>::operator=((__int64 *)v29, i);
  v12 = (volatile signed __int32 *)v29[0];
  v13 = (signed __int32 *)v29[0];
  _m_prefetchw(v29[0]);
  v14 = *v13;
  do
  {
    v15 = v14;
    v14 = _InterlockedCompareExchange(v12, v14, v14);
  }
  while ( v15 != v14 );
  v16 = v29[0];
  if ( !v14 )
  {
    v7 = 1;
    Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(&v27, (__int64 *)v29[0] + 3);
  }
  v31[0] = this;
  v31[1] = &v30;
  v17 = wil::ResultFromException<_lambda_61a064da269004c8eafcc3953c6ee66b_>((__int64)v31);
  v11 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA57,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v17);
LABEL_18:
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v28);
    goto LABEL_36;
  }
  v18 = ((*((_QWORD *)this + 41) - *((_QWORD *)this + 40)) & 0xFFFFFFFFFFFFFFF0uLL) == 16;
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v28);
  if ( v7 )
  {
    v19 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 58) + 32LL))(*((_QWORD *)this + 58), v27);
    if ( v19 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xEFA,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v19);
  }
  v20 = NotesManager::_RemoveFromPresentationRegistration(this, v16);
  if ( v20 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xA61,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v20);
  if ( v7 && v18 )
  {
    if ( !*((_BYTE *)this + 227) )
    {
      ShouldApplicationRestart = NotesManager::_SetShouldApplicationRestart(0);
      if ( ShouldApplicationRestart < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xA67,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)ShouldApplicationRestart);
    }
    started = NotesManager::_StartCloseApplication(this);
    v11 = started;
    if ( started < 0 )
    {
      v23 = 2666LL;
LABEL_34:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v23,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)started);
      goto LABEL_36;
    }
  }
  else if ( !(unsigned int)NotesManager::_GetViewCount(this) )
  {
    started = NotesManager::_DestroyTopWindow(this);
    v11 = started;
    if ( started < 0 )
    {
      v23 = 2677LL;
      goto LABEL_34;
    }
  }
  ViewCount = NotesManager::_GetViewCount(this);
  NotesManagerTelemetry::ViewDestroyedActivity::Stop(
    (NotesManagerTelemetry::ViewDestroyedActivity *)v32,
    ViewCount - 1,
    *((_BYTE *)this + 224),
    v6);
  v11 = 0;
LABEL_36:
  if ( v29[1] )
    std::_Ref_count_base::_Decref(v29[1]);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
  NotesManagerTelemetry::ViewDestroyedActivity::~ViewDestroyedActivity((NotesManagerTelemetry::ViewDestroyedActivity *)v32);
  return v11;
}
