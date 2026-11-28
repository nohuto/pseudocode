/*
 * XREFs of ?_FocusOnNextView@NotesManager@@AEAAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@@Z @ 0x1804490F4
 * Callers:
 *     ?HideNote@NotesManager@@EEAAJI@Z @ 0x180442800 (-HideNote@NotesManager@@EEAAJI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180102FEC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18015A690 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_18015A690.c)
 *     ??0CAutoSRWSharedLock@@QEAA@AEAVCSRWLock@@@Z @ 0x180164A60 (--0CAutoSRWSharedLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180276C44 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall NotesManager::_FocusOnNextView(RTL_SRWLOCK *a1, _QWORD *a2)
{
  unsigned int LastError; // ebx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rcx
  __int64 *Ptr; // r8
  _QWORD *v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rbx
  int v11; // eax
  __int64 v12; // rdx
  const char *v13; // r9
  std::_Ref_count_base *v15[2]; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v17; // [rsp+60h] [rbp+20h] BYREF
  RTL_SRWLOCK *v18; // [rsp+70h] [rbp+30h] BYREF
  HWND hWnd; // [rsp+78h] [rbp+38h] BYREF

  *(_OWORD *)v15 = 0LL;
  CAutoSRWSharedLock::CAutoSRWSharedLock((CAutoSRWSharedLock *)&v18, a1 + 38);
  if ( (unsigned __int64)(((char *)a1[41].Ptr - (char *)a1[40].Ptr) >> 4) <= 2 )
  {
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v18);
    LastError = 0;
    goto LABEL_22;
  }
  v5 = ((char *)a1[41].Ptr - (char *)a1[40].Ptr) >> 4;
  v6 = 1LL;
  if ( v5 > 1 )
  {
    Ptr = (__int64 *)a1[40].Ptr;
    v8 = Ptr + 2;
    while ( *a2 != *v8 )
    {
      ++v6;
      v8 += 2;
      if ( v6 >= v5 )
        goto LABEL_11;
    }
    v9 = v6 + 1;
    if ( v6 == v5 - 1 )
      v9 = 1LL;
    std::shared_ptr<NotesManager::ViewInfo>::operator=((__int64 *)v15, &Ptr[2 * v9]);
  }
LABEL_11:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v18);
  if ( !v15[0] )
  {
    LastError = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x13FB,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)0x8000FFFFLL);
    goto LABEL_22;
  }
  v17 = 0LL;
  v10 = *((_QWORD *)v15[0] + 3);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
  v11 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 32LL))(v10, &v17);
  LastError = v11;
  if ( v11 >= 0 )
  {
    v11 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v17 + 24LL))(v17, &hWnd);
    LastError = v11;
    if ( v11 >= 0 )
    {
      if ( SetForegroundWindow(hWnd) )
        LastError = 0;
      else
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x1403,
                      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                      v13);
      goto LABEL_21;
    }
    v12 = 5122LL;
  }
  else
  {
    v12 = 5119LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)(unsigned int)v11);
LABEL_21:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
LABEL_22:
  if ( v15[1] )
    std::_Ref_count_base::_Decref(v15[1]);
  return LastError;
}
