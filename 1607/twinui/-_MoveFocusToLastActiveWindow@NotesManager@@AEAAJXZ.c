/*
 * XREFs of ?_MoveFocusToLastActiveWindow@NotesManager@@AEAAJXZ @ 0x18044B238
 * Callers:
 *     ?s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18044FA60 (-s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z.c)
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
__int64 __fastcall NotesManager::_MoveFocusToLastActiveWindow(RTL_SRWLOCK *this)
{
  HWND Ptr; // rax
  HWND v3; // rtt
  HWND v4; // rdi
  const char *v5; // r9
  unsigned int LastError; // ebx
  __int64 v8; // rbx
  int v9; // eax
  __int64 v10; // rdx
  const char *v11; // r9
  std::_Ref_count_base *v12[2]; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v14; // [rsp+60h] [rbp+20h] BYREF
  RTL_SRWLOCK *v15; // [rsp+68h] [rbp+28h] BYREF
  HWND hWnd; // [rsp+70h] [rbp+30h] BYREF

  _m_prefetchw(&this[27]);
  Ptr = (HWND)this[27].Ptr;
  do
  {
    v3 = Ptr;
    Ptr = (HWND)_InterlockedCompareExchange64(
                  (volatile signed __int64 *)&this[27],
                  (signed __int64)Ptr,
                  (signed __int64)Ptr);
  }
  while ( v3 != Ptr );
  v4 = Ptr;
  if ( Ptr && IsWindow(Ptr) && (PVOID)GetWindowLongPtrW(v4, -8) == this[22].Ptr )
  {
    if ( SetForegroundWindow(v4) )
      return 0LL;
    else
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x1411,
               (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
               v5);
  }
  *(_OWORD *)v12 = 0LL;
  CAutoSRWSharedLock::CAutoSRWSharedLock((CAutoSRWSharedLock *)&v15, this + 38);
  if ( (unsigned __int64)(((char *)this[41].Ptr - (char *)this[40].Ptr) >> 4) >= 2 )
  {
    std::shared_ptr<NotesManager::ViewInfo>::operator=(
      (__int64 *)v12,
      (__int64 *)((char *)this[40].Ptr + (((char *)this[41].Ptr - (char *)this[40].Ptr) & 0xFFFFFFFFFFFFFFF0uLL) - 16));
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v15);
    v14 = 0LL;
    v8 = *((_QWORD *)v12[0] + 3);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
    v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 32LL))(v8, &v14);
    LastError = v9;
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v14 + 24LL))(v14, &hWnd);
      LastError = v9;
      if ( v9 >= 0 )
      {
        if ( SetForegroundWindow(hWnd) )
          LastError = 0;
        else
          LastError = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (void *)0x1424,
                        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                        v11);
        goto LABEL_19;
      }
      v10 = 5154LL;
    }
    else
    {
      v10 = 5151LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v9);
LABEL_19:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
    goto LABEL_20;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v15);
  LastError = 0;
LABEL_20:
  if ( v12[1] )
    std::_Ref_count_base::_Decref(v12[1]);
  return LastError;
}
