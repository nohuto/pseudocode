/*
 * XREFs of ?_GetExistingWindowSizeAndPositions@NotesManager@@AEAAJAEBUViewInfo@1@AEAV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z @ 0x18044945C
 * Callers:
 *     ?_GetWindowShowSizeAndPosition@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagRECT@@1AEAU3@_N@Z @ 0x18044A450 (-_GetWindowShowSizeAndPosition@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagRECT@@1AEAU3@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18015A690 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_18015A690.c)
 *     ??0CAutoSRWSharedLock@@QEAA@AEAVCSRWLock@@@Z @ 0x180164A60 (--0CAutoSRWSharedLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@IEAAXXZ @ 0x1803D0EF8 (-_Tidy@-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo.c)
 *     ??4?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180440B54 (--4-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo@Not.c)
 *     ?_GetViewSizeAndPosition@NotesManager@@CAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@PEAUtagSIZE@@PEAUtagPOINT@@@Z @ 0x18044A0FC (-_GetViewSizeAndPosition@NotesManager@@CAJAEBV-$shared_ptr@UViewInfo@NotesManager@@@std@@PEAUtag.c)
 *     ?push_back@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@QEAAX$$QEAUtagRECT@@@Z @ 0x18044F750 (-push_back@-$vector@UtagRECT@@V-$allocator@UtagRECT@@@std@@@std@@QEAAX$$QEAUtagRECT@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall NotesManager::_GetExistingWindowSizeAndPositions(__int64 a1, __int64 a2, _QWORD *a3)
{
  const char *v6; // r9
  __int64 v7; // rdi
  int i; // esi
  __int64 v9; // rbx
  signed __int32 v10; // eax
  signed __int32 v11; // ett
  __int64 v12; // rbx
  HRESULT WindowAttribute; // eax
  unsigned int v14; // ebx
  __int64 v15; // rdx
  __int64 v16; // r9
  LONG v17; // ecx
  LONG v18; // edx
  const char *v19; // r9
  int v21[2]; // [rsp+20h] [rbp-A8h] BYREF
  __int64 v22; // [rsp+28h] [rbp-A0h] BYREF
  __int64 v23; // [rsp+30h] [rbp-98h] BYREF
  HWND hWnd; // [rsp+38h] [rbp-90h] BYREF
  __int128 v25; // [rsp+40h] [rbp-88h] BYREF
  __int64 v26; // [rsp+50h] [rbp-78h]
  RTL_SRWLOCK *v27[2]; // [rsp+58h] [rbp-70h] BYREF
  _DWORD v28[4]; // [rsp+68h] [rbp-60h] BYREF
  _DWORD pvAttribute[4]; // [rsp+78h] [rbp-50h] BYREF
  tagRECT Rect; // [rsp+88h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v27[1] = (RTL_SRWLOCK *)-2LL;
  a3[1] = *a3;
  v25 = 0LL;
  v26 = 0LL;
  try
  {
    CAutoSRWSharedLock::CAutoSRWSharedLock((CAutoSRWSharedLock *)v27, (RTL_SRWLOCK *)(a1 + 304));
    std::vector<std::shared_ptr<NotesManager::ViewInfo>>::operator=((__int64)&v25, (__int64 **)(a1 + 320));
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(v27);
  }
  catch ( ... )
  {
    v21[0] = wil::details::in1diag3::Return_CaughtException(
               retaddr,
               (void *)0x11EC,
               (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
               v6);
    std::vector<std::shared_ptr<NotesManager::ViewInfo>>::_Tidy((__int64)&v25);
    return (unsigned int)v21[0];
  }
  v7 = (__int64)(*((_QWORD *)&v25 + 1) - v25) >> 4;
  for ( i = 1; ; ++i )
  {
    if ( i >= (int)v7 )
    {
      std::vector<std::shared_ptr<NotesManager::ViewInfo>>::_Tidy((__int64)&v25);
      return 0LL;
    }
    v9 = v25 + 16LL * i;
    if ( *(_QWORD *)(*(_QWORD *)v9 + 16LL) == *(_QWORD *)(a2 + 16) )
      continue;
    _m_prefetchw((const void *)(a2 + 8));
    v10 = *(_DWORD *)(a2 + 8);
    do
    {
      v11 = v10;
      v10 = _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 8), v10, v10);
    }
    while ( v11 != v10 );
    if ( v10 )
      continue;
    v23 = 0LL;
    *(_QWORD *)v21 = 0LL;
    if ( (unsigned int)NotesManager::_GetViewSizeAndPosition(v9, &v23, v21) )
      continue;
    v22 = 0LL;
    v12 = *(_QWORD *)(*(_QWORD *)v9 + 24LL);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v22);
    WindowAttribute = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 32LL))(v12, &v22);
    v14 = WindowAttribute;
    if ( WindowAttribute < 0 )
    {
      v15 = 4608LL;
LABEL_13:
      v16 = (unsigned int)WindowAttribute;
      goto LABEL_14;
    }
    WindowAttribute = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v22 + 24LL))(v22, &hWnd);
    v14 = WindowAttribute;
    if ( WindowAttribute < 0 )
    {
      v15 = 4611LL;
      goto LABEL_13;
    }
    if ( !GetWindowRect(hWnd, &Rect) )
      break;
    WindowAttribute = DwmGetWindowAttribute(hWnd, 9u, pvAttribute, 0x10u);
    v14 = WindowAttribute;
    if ( WindowAttribute < 0 )
    {
      v15 = 4617LL;
      goto LABEL_13;
    }
    v17 = pvAttribute[0] - Rect.left + v21[0];
    v21[0] = v17;
    v18 = pvAttribute[1] - Rect.top + v21[1];
    v21[1] = v18;
    try
    {
      v28[0] = v17;
      v28[1] = v18;
      v28[2] = v23 + v17;
      v28[3] = v18 + HIDWORD(v23);
      std::vector<tagRECT>::push_back(a3, v28);
    }
    catch ( ... )
    {
      v21[0] = wil::details::in1diag3::Return_CaughtException(
                 retaddr,
                 (void *)0x1211,
                 (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                 v19);
      v14 = v21[0];
      goto LABEL_21;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v22);
  }
  v14 = -2147467259;
  v16 = 2147500037LL;
  v15 = 4614LL;
LABEL_14:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v15,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)v16);
LABEL_21:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v22);
  std::vector<std::shared_ptr<NotesManager::ViewInfo>>::_Tidy((__int64)&v25);
  return v14;
}
