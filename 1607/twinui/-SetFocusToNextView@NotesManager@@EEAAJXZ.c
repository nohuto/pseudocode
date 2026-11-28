/*
 * XREFs of ?SetFocusToNextView@NotesManager@@EEAAJXZ @ 0x180444B50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180102FEC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18015A690 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_18015A690.c)
 *     ??0CAutoSRWSharedLock@@QEAA@AEAVCSRWLock@@@Z @ 0x180164A60 (--0CAutoSRWSharedLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180276C44 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$find_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@std@@@std@@V_lambda_747749829fc93bbba2542a310db84944_@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@std@@@0@V10@0V_lambda_747749829fc93bbba2542a310db84944_@@@Z @ 0x18043FCA0 (--$find_if@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$shared_ptr@UViewInfo@NotesMana.c)
 *     ?_NotifyRequestFocusChange@NotesManager@@AEAAJPEAH@Z @ 0x18044B9E8 (-_NotifyRequestFocusChange@NotesManager@@AEAAJPEAH@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall NotesManager::SetFocusToNextView(NotesManager *this)
{
  char v2; // di
  unsigned int LastError; // ebx
  HWND ForegroundWindow; // rax
  __int64 v5; // rdx
  __int64 *v6; // rdx
  __int64 *v7; // rax
  __int64 *v8; // rdx
  __int64 v9; // rbx
  int v10; // eax
  __int64 v11; // rdx
  const char *v12; // r9
  HWND hWnd[2]; // [rsp+20h] [rbp-30h] BYREF
  std::_Ref_count_base *v15[2]; // [rsp+30h] [rbp-20h] BYREF
  __int128 v16; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  int v18; // [rsp+70h] [rbp+20h] BYREF
  __int64 v19; // [rsp+78h] [rbp+28h] BYREF
  RTL_SRWLOCK *v20; // [rsp+80h] [rbp+30h] BYREF
  __int64 *v21; // [rsp+88h] [rbp+38h] BYREF

  hWnd[1] = (HWND)-2LL;
  v2 = 0;
  *(_OWORD *)v15 = 0LL;
  CAutoSRWSharedLock::CAutoSRWSharedLock((CAutoSRWSharedLock *)&v20, (RTL_SRWLOCK *)this + 24);
  if ( (unsigned __int64)((__int64)(*((_QWORD *)this + 27) - *((_QWORD *)this + 26)) >> 4) < 2 )
  {
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v20);
    LastError = -2147467259;
    goto LABEL_25;
  }
  ForegroundWindow = GetForegroundWindow();
  v5 = *((_QWORD *)this + 26);
  if ( !ForegroundWindow )
  {
    v6 = (__int64 *)(((*((_QWORD *)this + 27) - v5) & 0xFFFFFFFFFFFFFFF0uLL) + v5 - 16);
LABEL_11:
    std::shared_ptr<NotesManager::ViewInfo>::operator=((__int64 *)v15, v6);
    goto LABEL_12;
  }
  v18 = 0;
  *(_QWORD *)&v16 = ForegroundWindow;
  *((_QWORD *)&v16 + 1) = &v18;
  std::find_if<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<NotesManager::ViewInfo>>>>,_lambda_747749829fc93bbba2542a310db84944_>(
    &v21,
    (__int64 *)(v5 + 16),
    *((__int64 **)this + 27),
    &v16);
  v7 = (__int64 *)*((_QWORD *)this + 27);
  if ( v21 == v7
    || (v18 != (unsigned int)(((__int64)v7 - *((_QWORD *)this + 26)) >> 4) - 1
      ? (v8 = (__int64 *)(*((_QWORD *)this + 26) + 16LL * (v18 + 1)))
      : (v2 = *((_BYTE *)this + 112), v8 = (__int64 *)(*((_QWORD *)this + 26) + 16LL)),
        std::shared_ptr<NotesManager::ViewInfo>::operator=((__int64 *)v15, v8),
        !v15[0]) )
  {
    v6 = (__int64 *)(*((_QWORD *)this + 26) + 16LL);
    goto LABEL_11;
  }
LABEL_12:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v20);
  if ( v2 )
  {
    v18 = 0;
    if ( !(unsigned int)NotesManager::_NotifyRequestFocusChange((NotesManager *)((char *)this - 112), &v18) )
    {
      if ( v18 )
      {
        LastError = 0;
        goto LABEL_25;
      }
    }
  }
  v19 = 0LL;
  v9 = *((_QWORD *)v15[0] + 3);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v19);
  v10 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 32LL))(v9, &v19);
  LastError = v10;
  if ( v10 >= 0 )
  {
    v10 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v19 + 24LL))(v19, hWnd);
    LastError = v10;
    if ( v10 >= 0 )
    {
      if ( SetForegroundWindow(hWnd[0]) )
        LastError = 0;
      else
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x7EA,
                      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                      v12);
      goto LABEL_24;
    }
    v11 = 2025LL;
  }
  else
  {
    v11 = 2022LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)(unsigned int)v10);
LABEL_24:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v19);
LABEL_25:
  if ( v15[1] )
    std::_Ref_count_base::_Decref(v15[1]);
  return LastError;
}
