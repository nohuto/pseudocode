/*
 * XREFs of ?_CloseApplication@NotesManager@@AEAAJXZ @ 0x180447C64
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_00a113dfa8b09b64bf9a0836bacd4581_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180444750 (-Run@-$CTaskWrapper@V_lambda_00a113dfa8b09b64bf9a0836bacd4581_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18015A690 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_18015A690.c)
 *     ??0CAutoSRWSharedLock@@QEAA@AEAVCSRWLock@@@Z @ 0x180164A60 (--0CAutoSRWSharedLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     ??0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z @ 0x180166894 (--0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1801668B8 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@IEAAXXZ @ 0x1803D0EF8 (-_Tidy@-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo.c)
 *     ??$Start@$$V@CloseNotesApplicationActivity@NotesManagerTelemetry@@SA?AV01@XZ @ 0x18043EFA0 (--$Start@$$V@CloseNotesApplicationActivity@NotesManagerTelemetry@@SA-AV01@XZ.c)
 *     ??1CloseNotesApplicationActivity@NotesManagerTelemetry@@QEAA@XZ @ 0x18044046C (--1CloseNotesApplicationActivity@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ??4?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180440B54 (--4-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo@Not.c)
 *     _anonymous_namespace_::RemoveOwnerForFrameWrapper @ 0x18044464C (_anonymous_namespace_--RemoveOwnerForFrameWrapper.c)
 *     ?Stop@CloseNotesApplicationActivity@NotesManagerTelemetry@@QEAAXH@Z @ 0x180445888 (-Stop@CloseNotesApplicationActivity@NotesManagerTelemetry@@QEAAXH@Z.c)
 *     _anonymous_namespace_::TerminateStickyApplication @ 0x180447180 (_anonymous_namespace_--TerminateStickyApplication.c)
 *     ?_DestroyTopWindow@NotesManager@@AEAAJXZ @ 0x180448840 (-_DestroyTopWindow@NotesManager@@AEAAJXZ.c)
 *     ?_HideNotesBackgroundWindow@NotesManager@@AEAAJXZ @ 0x18044AF8C (-_HideNotesBackgroundWindow@NotesManager@@AEAAJXZ.c)
 *     ?_HideView@NotesManager@@CAJAEBUViewInfo@1@@Z @ 0x18044B014 (-_HideView@NotesManager@@CAJAEBUViewInfo@1@@Z.c)
 *     ?_NotifyNotesAppClosing@NotesManager@@AEAAJXZ @ 0x18044B75C (-_NotifyNotesAppClosing@NotesManager@@AEAAJXZ.c)
 *     ?clear@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAAXXZ @ 0x18044F1CC (-clear@-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall NotesManager::_CloseApplication(NotesManager *this)
{
  signed __int32 v2; // eax
  signed __int32 v3; // ett
  RTL_SRWLOCK *v5; // r12
  char *v6; // r13
  const char *v7; // r9
  const char *v8; // r9
  const struct ViewInfo **v9; // rbx
  __int64 v10; // r14
  const struct ViewInfo **i; // rdi
  int v12; // eax
  const struct ViewInfo **j; // rdi
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  unsigned int v21; // ebx
  RTL_SRWLOCK *v22; // [rsp+20h] [rbp-1A8h] BYREF
  __int128 v23; // [rsp+28h] [rbp-1A0h] BYREF
  __int64 v24; // [rsp+38h] [rbp-190h]
  RTL_SRWLOCK *v25; // [rsp+40h] [rbp-188h] BYREF
  RTL_SRWLOCK *v26[3]; // [rsp+48h] [rbp-180h] BYREF
  _BYTE v27[320]; // [rsp+60h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+0h]

  v26[1] = (RTL_SRWLOCK *)-2LL;
  _m_prefetchw((char *)this + 192);
  v2 = *((_DWORD *)this + 48);
  do
  {
    v3 = v2;
    v2 = _InterlockedCompareExchange((volatile signed __int32 *)this + 48, v2, v2);
  }
  while ( v3 != v2 );
  if ( v2 )
    return 0LL;
  NotesManagerTelemetry::CloseNotesApplicationActivity::Start<>((NotesManagerTelemetry::CloseNotesApplicationActivity *)v27);
  _InterlockedExchange((volatile __int32 *)this + 48, 1);
  v23 = 0LL;
  v24 = 0LL;
  try
  {
    v5 = (RTL_SRWLOCK *)((char *)this + 304);
    CAutoSRWSharedLock::CAutoSRWSharedLock((CAutoSRWSharedLock *)&v22, (RTL_SRWLOCK *)this + 38);
    v6 = (char *)this + 320;
    std::vector<std::shared_ptr<NotesManager::ViewInfo>>::operator=((__int64)&v23, (__int64 **)this + 40);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v22);
  }
  catch ( ... )
  {
    LODWORD(v22) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0xE86,
                     (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                     v7);
    std::vector<std::shared_ptr<NotesManager::ViewInfo>>::_Tidy((__int64)&v23);
    NotesManagerTelemetry::CloseNotesApplicationActivity::~CloseNotesApplicationActivity((NotesManagerTelemetry::CloseNotesApplicationActivity *)v27);
    return (unsigned int)v22;
  }
  try
  {
    CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v25, (RTL_SRWLOCK *)this + 43);
    std::vector<std::shared_ptr<NotesManager::ViewInfo>>::operator=((__int64)this + 352, (__int64 **)&v23);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v25);
  }
  catch ( ... )
  {
    LODWORD(v22) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0xE8C,
                     (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                     v8);
    v21 = (unsigned int)v22;
    goto LABEL_32;
  }
  v9 = (const struct ViewInfo **)v23;
  v10 = (__int64)(*((_QWORD *)&v23 + 1) - v23) >> 4;
  *((_BYTE *)this + 224) = 0;
  for ( i = v9; i != *((const struct ViewInfo ***)&v23 + 1); i += 2 )
  {
    v12 = NotesManager::_HideView(*i);
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xE95,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v12);
  }
  for ( j = v9; j != *((const struct ViewInfo ***)&v23 + 1); j += 2 )
  {
    v14 = anonymous_namespace_::RemoveOwnerForFrameWrapper((__int64 *)*j + 3);
    if ( v14 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xE9B,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v14);
  }
  v15 = NotesManager::_HideNotesBackgroundWindow(this);
  if ( v15 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xE9F,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v15);
  v16 = NotesManager::_NotifyNotesAppClosing(this);
  if ( v16 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xEA1,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v16);
  CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)v26, v5);
  std::vector<std::shared_ptr<NotesManager::ViewInfo>>::clear(v6);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v26);
  while ( v9 != *((const struct ViewInfo ***)&v23 + 1) )
  {
    v17 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 58) + 32LL))(
            *((_QWORD *)this + 58),
            *((_QWORD *)*v9 + 3));
    if ( v17 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xEAB,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v17);
    v18 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)*v9 + 2) + 120LL))(*((_QWORD *)*v9 + 2), 1LL);
    if ( v18 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xEAC,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v18);
    v9 += 2;
  }
  _InterlockedExchange((volatile __int32 *)this + 48, 0);
  _InterlockedExchange((volatile __int32 *)this + 51, 0);
  _InterlockedExchange((volatile __int32 *)this + 52, 0);
  v19 = NotesManager::_DestroyTopWindow(this);
  if ( v19 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xEB6,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v19);
  v20 = anonymous_namespace_::TerminateStickyApplication(*((_QWORD *)this + 50));
  v21 = v20;
  if ( v20 >= 0 )
  {
    NotesManagerTelemetry::CloseNotesApplicationActivity::Stop(
      (NotesManagerTelemetry::CloseNotesApplicationActivity *)v27,
      v10 - 1);
    std::vector<std::shared_ptr<NotesManager::ViewInfo>>::_Tidy((__int64)&v23);
    NotesManagerTelemetry::CloseNotesApplicationActivity::~CloseNotesApplicationActivity((NotesManagerTelemetry::CloseNotesApplicationActivity *)v27);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xEB9,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)(unsigned int)v20);
LABEL_32:
  std::vector<std::shared_ptr<NotesManager::ViewInfo>>::_Tidy((__int64)&v23);
  NotesManagerTelemetry::CloseNotesApplicationActivity::~CloseNotesApplicationActivity((NotesManagerTelemetry::CloseNotesApplicationActivity *)v27);
  return v21;
}
