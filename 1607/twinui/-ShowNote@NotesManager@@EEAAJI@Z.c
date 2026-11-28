/*
 * XREFs of ?ShowNote@NotesManager@@EEAAJI@Z @ 0x180445390
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180102FEC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z @ 0x180166894 (--0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1801668B8 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     _anonymous_namespace_::SetOwnerForFrameWrapper @ 0x180444F0C (_anonymous_namespace_--SetOwnerForFrameWrapper.c)
 *     ?_GetViewInfo@NotesManager@@AEAAJHAEAV?$shared_ptr@UViewInfo@NotesManager@@@std@@@Z @ 0x180449F54 (-_GetViewInfo@NotesManager@@AEAAJHAEAV-$shared_ptr@UViewInfo@NotesManager@@@std@@@Z.c)
 *     ?_ShowViewAsync@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18044E3DC (-_ShowViewAsync@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Wi.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::ShowNote(HWND *this, __int64 a2)
{
  int ViewInfo; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rdx
  signed __int32 *v7; // roff
  signed __int32 v8; // eax
  signed __int32 v9; // ett
  __int64 v10; // rdi
  __int128 v12; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  RTL_SRWLOCK *v14; // [rsp+60h] [rbp+8h] BYREF

  v12 = 0LL;
  ViewInfo = NotesManager::_GetViewInfo(this - 14, a2, &v12);
  v4 = ViewInfo;
  if ( ViewInfo < 0 )
  {
    v5 = 2277LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)ViewInfo);
    goto LABEL_14;
  }
  v6 = v12;
  v7 = (signed __int32 *)(v12 + 8);
  _m_prefetchw((const void *)(v12 + 8));
  v8 = *v7;
  do
  {
    v9 = v8;
    v8 = _InterlockedCompareExchange((volatile signed __int32 *)(v6 + 8), v8, v8);
  }
  while ( v9 != v8 );
  if ( v8 )
  {
    v10 = v12;
    CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v14, (RTL_SRWLOCK *)(v12 + 48));
    *(_BYTE *)(v10 + 13) = 1;
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v14);
    ViewInfo = anonymous_namespace_::SetOwnerForFrameWrapper((_QWORD *)(v10 + 24), this[8]);
    v4 = ViewInfo;
    if ( ViewInfo < 0 )
    {
      v5 = 2288LL;
      goto LABEL_12;
    }
    ViewInfo = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v10 + 24) + 104LL))(
                 *(_QWORD *)(v10 + 24),
                 *(_QWORD *)(v10 + 16));
    v4 = ViewInfo;
    if ( ViewInfo < 0 )
    {
      v5 = 2289LL;
      goto LABEL_12;
    }
    ViewInfo = NotesManager::_ShowViewAsync(
                 (NotesManager *)(this - 14),
                 *(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper **)(v10 + 16));
    v4 = ViewInfo;
    if ( ViewInfo < 0 )
    {
      v5 = 2290LL;
      goto LABEL_12;
    }
  }
  v4 = 0;
LABEL_14:
  if ( *((_QWORD *)&v12 + 1) )
    std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v12 + 1));
  return v4;
}
