/*
 * XREFs of ?_CheckForClosingViewDestruction@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180447A50
 * Callers:
 *     ?_OnViewDestroyed@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18044BFFC (-_OnViewDestroyed@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800E25B0 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180102FEC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z @ 0x180166894 (--0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1801668B8 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180276C44 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?erase@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@std@@@2@@Z @ 0x1803D3614 (-erase@-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo.c)
 *     ??$find_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@std@@@std@@V_lambda_7f7e7f1495e3406397856c2e030ac858_@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@std@@@0@V10@0V_lambda_7f7e7f1495e3406397856c2e030ac858_@@@Z @ 0x18043FD2C (--$find_if@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$shared_ptr@UViewI_ea_18043FD2C.c)
 *     ?_RemoveFromPresentationRegistration@NotesManager@@AEAAJAEBUViewInfo@1@@Z @ 0x18044C9F4 (-_RemoveFromPresentationRegistration@NotesManager@@AEAAJAEBUViewInfo@1@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall NotesManager::_CheckForClosingViewDestruction(
        RTL_SRWLOCK *this,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *a2)
{
  RTL_SRWLOCK *v3; // rsi
  unsigned int v4; // ebx
  char v5; // di
  const char *v6; // r9
  int v7; // eax
  int v8; // eax
  __int64 *v10; // [rsp+20h] [rbp-58h] BYREF
  RTL_SRWLOCK *v11[2]; // [rsp+28h] [rbp-50h] BYREF
  __int64 v12; // [rsp+38h] [rbp-40h] BYREF
  __int128 v13; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  char v17; // [rsp+90h] [rbp+18h]
  __int64 v19; // [rsp+98h] [rbp+20h] BYREF

  v11[1] = (RTL_SRWLOCK *)-2LL;
  v3 = this;
  v4 = 0;
  v5 = 0;
  v17 = 0;
  v19 = 0LL;
  v13 = 0LL;
  CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)v11, this + 43);
  if ( v3[44].Ptr == v3[45].Ptr )
    goto LABEL_4;
  std::find_if<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<NotesManager::ViewInfo>>>>,_lambda_7f7e7f1495e3406397856c2e030ac858_>(
    &v10,
    (__int64)v3[44].Ptr,
    (__int64)v3[45].Ptr,
    (__int64)a2);
  if ( v10 == v3[45].Ptr )
  {
    v4 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x126A,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)0x80070490LL);
LABEL_4:
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v11);
    goto LABEL_14;
  }
  std::shared_ptr<NotesManager::ViewInfo>::operator=((__int64 *)&v13, v10);
  _m_prefetchw((const void *)v13);
  if ( !_InterlockedOr((volatile signed __int32 *)v13, 0) )
  {
    v5 = 1;
    v17 = 1;
    Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(&v19, (__int64 *)(v13 + 24));
  }
  try
  {
    std::vector<std::shared_ptr<NotesManager::ViewInfo>>::erase((__int64)&v3[44], &v12, (__int64)v10);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x1278,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v6);
    v4 = 0;
    v3 = this;
    v5 = v17;
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v11);
  if ( v5 )
  {
    v7 = (*(__int64 (__fastcall **)(PVOID, __int64))(*(_QWORD *)v3[58].Ptr + 32LL))(v3[58].Ptr, v19);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x127D,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v7);
  }
  v8 = NotesManager::_RemoveFromPresentationRegistration((NotesManager *)v3, (const struct ViewInfo *)v13);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1280,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v8);
  if ( *((_QWORD *)&v13 + 1) )
    std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v13 + 1));
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  return v4;
}
