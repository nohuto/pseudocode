/*
 * XREFs of ?_GetNoteFrameWindows@NotesManager@@AEAAJAEAV?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@@Z @ 0x180449C68
 * Callers:
 *     ?_GetWindowAbove@NotesManager@@AEAAJPEAPEAUHWND__@@@Z @ 0x18044A288 (-_GetWindowAbove@NotesManager@@AEAAJPEAPEAUHWND__@@@Z.c)
 *     ?_GetWindowToMoveBelowInDesktop@NotesManager@@AEAAJPEAPEAUHWND__@@@Z @ 0x18044A628 (-_GetWindowToMoveBelowInDesktop@NotesManager@@AEAAJPEAPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x18010D7FC (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18015A690 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_18015A690.c)
 *     ??0CAutoSRWSharedLock@@QEAA@AEAVCSRWLock@@@Z @ 0x180164A60 (--0CAutoSRWSharedLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1801AB978 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@IEAAXXZ @ 0x1803D0EF8 (-_Tidy@-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo.c)
 *     ??4?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180440B54 (--4-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo@Not.c)
 *     ?_Reallocate@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAX_K@Z @ 0x18044C418 (-_Reallocate@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAX_K@Z.c)
 *     ?push_back@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@QEAAXAEBQEAUHWND__@@@Z @ 0x18044F6D8 (-push_back@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@QEAAXAEBQEAUHWND__@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall NotesManager::_GetNoteFrameWindows(__int64 a1, __int64 a2)
{
  unsigned int v4; // esi
  __int64 v5; // rbx
  unsigned __int64 v6; // rdx
  const char *v7; // r9
  __int64 v8; // rdi
  int v9; // eax
  int v10; // edi
  __int64 v11; // rdx
  __int128 v13; // [rsp+28h] [rbp-50h] BYREF
  __int64 v14; // [rsp+38h] [rbp-40h]
  __int128 v15; // [rsp+40h] [rbp-38h] BYREF
  __int64 v16; // [rsp+50h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  RTL_SRWLOCK *v18; // [rsp+80h] [rbp+8h] BYREF
  char v19; // [rsp+90h] [rbp+18h] BYREF

  v15 = 0LL;
  v4 = 0;
  v16 = 0LL;
  try
  {
    CAutoSRWSharedLock::CAutoSRWSharedLock((CAutoSRWSharedLock *)&v18, (RTL_SRWLOCK *)(a1 + 304));
    std::vector<std::shared_ptr<NotesManager::ViewInfo>>::operator=((__int64)&v15, (__int64 **)(a1 + 320));
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v18);
  }
  catch ( ... )
  {
    LODWORD(v18) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x128C,
                     (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                     v7);
    std::vector<std::shared_ptr<NotesManager::ViewInfo>>::_Tidy((__int64)&v15);
    return (unsigned int)v18;
  }
  v5 = v15;
  if ( (_QWORD)v15 == *((_QWORD *)&v15 + 1) )
  {
LABEL_18:
    std::vector<std::shared_ptr<NotesManager::ViewInfo>>::_Tidy((__int64)&v15);
    return v4;
  }
  v13 = 0LL;
  v14 = 0LL;
  try
  {
    v6 = (__int64)(*((_QWORD *)&v15 + 1) - v15) >> 4;
    if ( v6 )
    {
      if ( v6 > 0x1FFFFFFFFFFFFFFFLL )
        std::_Xlength_error("vector<T> too long");
      std::vector<HWND__ *>::_Reallocate(&v13);
    }
  }
  catch ( ... )
  {
    LODWORD(v18) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x1295,
                     (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                     v7);
    std::vector<HWND__ *>::_Tidy((__int64)&v13);
    v4 = (unsigned int)v18;
    goto LABEL_18;
  }
  while ( v5 != *((_QWORD *)&v15 + 1) )
  {
    v18 = 0LL;
    v8 = *(_QWORD *)(*(_QWORD *)v5 + 24LL);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v18);
    v9 = (*(__int64 (__fastcall **)(__int64, RTL_SRWLOCK **))(*(_QWORD *)v8 + 32LL))(v8, &v18);
    v10 = v9;
    if ( v9 < 0 )
    {
      v11 = 4762LL;
      goto LABEL_14;
    }
    v9 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *, char *))v18->Ptr + 3))(v18, &v19);
    v10 = v9;
    if ( v9 < 0 )
    {
      v11 = 4765LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v9);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v18);
      std::vector<HWND__ *>::_Tidy((__int64)&v13);
      v4 = v10;
      goto LABEL_18;
    }
    std::vector<HWND__ *>::push_back(&v13, &v19);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v18);
    v5 += 16LL;
  }
  if ( (__int128 *)a2 != &v13 )
  {
    std::vector<HWND__ *>::_Tidy(a2);
    *(_OWORD *)a2 = v13;
    *(_QWORD *)(a2 + 16) = v14;
    v13 = 0LL;
    v14 = 0LL;
  }
  std::vector<HWND__ *>::_Tidy((__int64)&v13);
  std::vector<std::shared_ptr<NotesManager::ViewInfo>>::_Tidy((__int64)&v15);
  return 0LL;
}
