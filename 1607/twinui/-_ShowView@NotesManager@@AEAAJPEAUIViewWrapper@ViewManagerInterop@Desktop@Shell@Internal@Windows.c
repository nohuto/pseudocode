/*
 * XREFs of ?_ShowView@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18044DFD8
 * Callers:
 *     ?_OnClientWindowReadyForPresentationChanged@NotesManager@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@34567@@Z @ 0x18044BD10 (-_OnClientWindowReadyForPresentationChanged@NotesManager@@AEAAJPEAUIClientWindowState@ViewManage.c)
 *     ?_ShowViewAsync@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18044E3DC (-_ShowViewAsync@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Wi.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UINtUserViewWrapper@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800D9D78 (--$As@UINtUserViewWrapper@@@-$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Win.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180102FEC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18015A690 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_18015A690.c)
 *     ??0CAutoSRWSharedLock@@QEAA@AEAVCSRWLock@@@Z @ 0x180164A60 (--0CAutoSRWSharedLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     ??0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z @ 0x180166894 (--0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1801668B8 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180276C44 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1802F6660 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?IsScreenLocked@NotesManager@@EEAAJPEAH@Z @ 0x180442CF0 (-IsScreenLocked@NotesManager@@EEAAJPEAH@Z.c)
 *     ?_HandleViewPendingWork@NotesManager@@AEAAJAEBUViewInfo@1@@Z @ 0x18044AD18 (-_HandleViewPendingWork@NotesManager@@AEAAJAEBUViewInfo@1@@Z.c)
 *     ?_ShowView@NotesManager@@AEAAJAEBUViewInfo@1@@Z @ 0x18044DDB0 (-_ShowView@NotesManager@@AEAAJAEBUViewInfo@1@@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall NotesManager::_ShowView(
        RTL_SRWLOCK *this,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *a2)
{
  char v4; // r14
  int v5; // r12d
  __int64 *Ptr; // rbx
  __int64 *v7; // rdi
  __int64 v8; // rdx
  signed __int32 v9; // eax
  signed __int32 v10; // ett
  unsigned int v11; // ebx
  int v12; // eax
  int v13; // eax
  __int64 v14; // rdx
  std::_Ref_count_base *v15; // rdi
  int IsScreenLocked; // eax
  int v17; // ebx
  int v18; // eax
  int v19; // eax
  __int64 v20; // rbx
  int v21; // eax
  __int64 v22; // rdx
  const char *v23; // r9
  int v24; // eax
  char v25; // bl
  int v26; // eax
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *v28; // [rsp+20h] [rbp-50h] BYREF
  __int64 v29; // [rsp+28h] [rbp-48h] BYREF
  RTL_SRWLOCK *v30; // [rsp+30h] [rbp-40h] BYREF
  RTL_SRWLOCK *v31; // [rsp+38h] [rbp-38h] BYREF
  HWND hWnd; // [rsp+40h] [rbp-30h] BYREF
  RTL_SRWLOCK *v33[2]; // [rsp+48h] [rbp-28h] BYREF
  std::_Ref_count_base *v34[2]; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  char v36; // [rsp+B0h] [rbp+40h] BYREF
  int v37; // [rsp+C0h] [rbp+50h] BYREF
  __int64 v38; // [rsp+C8h] [rbp+58h] BYREF

  v33[1] = (RTL_SRWLOCK *)-2LL;
  v4 = 0;
  *(_OWORD *)v34 = 0LL;
  v5 = 0;
  CAutoSRWSharedLock::CAutoSRWSharedLock((CAutoSRWSharedLock *)&v30, this + 38);
  Ptr = (__int64 *)this[40].Ptr;
  v7 = (__int64 *)this[41].Ptr;
  while ( Ptr != v7 )
  {
    if ( !(*(unsigned int (__fastcall **)(_QWORD, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *, char *))(**(_QWORD **)(*Ptr + 16) + 72LL))(
            *(_QWORD *)(*Ptr + 16),
            a2,
            &v36)
      && v36 )
    {
      v4 = 1;
      v8 = *Ptr;
      _m_prefetchw((const void *)(*Ptr + 4));
      v9 = *(_DWORD *)(v8 + 4);
      do
      {
        v10 = v9;
        v9 = _InterlockedCompareExchange((volatile signed __int32 *)(v8 + 4), v9, v9);
      }
      while ( v10 != v9 );
      if ( v9 )
      {
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v30);
        v11 = 0;
        goto LABEL_45;
      }
      CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v31, (RTL_SRWLOCK *)(*Ptr + 48));
      *(_BYTE *)(*Ptr + 12) = 1;
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v31);
      _InterlockedExchange((volatile __int32 *)(*Ptr + 4), 1);
      std::shared_ptr<NotesManager::ViewInfo>::operator=((__int64 *)v34, Ptr);
      break;
    }
    v4 = 0;
    ++v5;
    Ptr += 2;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v30);
  if ( !v4 )
  {
    v11 = -2147418113;
    goto LABEL_45;
  }
  _InterlockedExchange((volatile __int32 *)v34[0] + 2, 0);
  v12 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *, __int64))(*(_QWORD *)a2 + 120LL))(
          a2,
          4LL);
  if ( v12 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xB63,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v12);
  v29 = 0LL;
  v28 = a2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v28);
  v13 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper>::As<INtUserViewWrapper>(
          &v28,
          &v29);
  v11 = v13;
  if ( v13 < 0 )
  {
    v14 = 2918LL;
LABEL_40:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v13);
    goto LABEL_44;
  }
  v15 = v34[0];
  if ( !LOBYTE(this[28].Ptr) || v5 <= 0 )
    goto LABEL_33;
  v37 = 0;
  IsScreenLocked = NotesManager::IsScreenLocked((NotesManager *)&this[14], &v37);
  if ( IsScreenLocked < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xB6D,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)IsScreenLocked);
  v17 = v37 != 0 ? 4 : 0;
  v18 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)v15 + 3) + 48LL))(
          *((_QWORD *)v15 + 3),
          (unsigned int)(v17 + 13));
  if ( v18 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xB70,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v18);
  v19 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v29 + 40LL))(v29, (unsigned int)(v17 + 13));
  if ( v19 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xB71,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v19);
  v38 = 0LL;
  v20 = *((_QWORD *)v15 + 3);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v38);
  v21 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v20 + 32LL))(v20, &v38);
  v11 = v21;
  if ( v21 >= 0 )
  {
    v21 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v38 + 24LL))(v38, &hWnd);
    v11 = v21;
    if ( v21 < 0 )
    {
      v22 = 2935LL;
      goto LABEL_29;
    }
    if ( !SetForegroundWindow(hWnd) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0xB78,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v23);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v38);
LABEL_33:
    v13 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v15 + 3) + 112LL))(*((_QWORD *)v15 + 3));
    v11 = v13;
    if ( v13 >= 0 )
    {
      v24 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)v15 + 3) + 120LL))(*((_QWORD *)v15 + 3), 0LL);
      if ( v24 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xB7F,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)v24);
      CAutoSRWSharedLock::CAutoSRWSharedLock((CAutoSRWSharedLock *)v33, (RTL_SRWLOCK *)v15 + 6);
      v25 = *((_BYTE *)v15 + 13);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(v33);
      if ( !v25 || (v13 = NotesManager::_ShowView((NotesManager *)this, v15), v11 = v13, v13 >= 0) )
      {
        v26 = NotesManager::_HandleViewPendingWork(this, v15);
        if ( v26 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xB8C,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (const char *)(unsigned int)v26);
        v11 = 0;
        goto LABEL_44;
      }
      v14 = 2953LL;
    }
    else
    {
      v14 = 2940LL;
    }
    goto LABEL_40;
  }
  v22 = 2932LL;
LABEL_29:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v22,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)(unsigned int)v21);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v38);
LABEL_44:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v28);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v29);
LABEL_45:
  if ( v34[1] )
    std::_Ref_count_base::_Decref(v34[1]);
  return v11;
}
