/*
 * XREFs of ?_GetViewInfo@NotesManager@@AEAAJHAEAV?$shared_ptr@UViewInfo@NotesManager@@@std@@@Z @ 0x180449F54
 * Callers:
 *     ?HideNote@NotesManager@@EEAAJI@Z @ 0x180442800 (-HideNote@NotesManager@@EEAAJI@Z.c)
 *     ?SetWindowVisibility@NotesManager@@EEAAJIH@Z @ 0x1804451F0 (-SetWindowVisibility@NotesManager@@EEAAJIH@Z.c)
 *     ?ShowAsStandalone@NotesManager@@EEAAJII@Z @ 0x1804452B0 (-ShowAsStandalone@NotesManager@@EEAAJII@Z.c)
 *     ?ShowNote@NotesManager@@EEAAJI@Z @ 0x180445390 (-ShowNote@NotesManager@@EEAAJI@Z.c)
 *     ?TrySetSize@NotesManager@@EEAAJIUtagSIZE@@PEAH@Z @ 0x180447360 (-TrySetSize@NotesManager@@EEAAJIUtagSIZE@@PEAH@Z.c)
 *     ?_GetViewSizeAndPosition@NotesManager@@AEAAJIPEAUtagSIZE@@PEAUtagPOINT@@@Z @ 0x18044A064 (-_GetViewSizeAndPosition@NotesManager@@AEAAJIPEAUtagSIZE@@PEAUtagPOINT@@@Z.c)
 *     ?_SetViewSizeAndPosition@NotesManager@@AEAAJIUtagSIZE@@UtagPOINT@@@Z @ 0x18044D720 (-_SetViewSizeAndPosition@NotesManager@@AEAAJIUtagSIZE@@UtagPOINT@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180102FEC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18015A690 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_18015A690.c)
 *     ??0CAutoSRWSharedLock@@QEAA@AEAVCSRWLock@@@Z @ 0x180164A60 (--0CAutoSRWSharedLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180276C44 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     _anonymous_namespace_::WindowFromViewWrapper @ 0x1804475E4 (_anonymous_namespace_--WindowFromViewWrapper.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::_GetViewInfo(RTL_SRWLOCK *a1, int a2, __int64 *a3)
{
  std::_Ref_count_base *v6; // rcx
  unsigned int v7; // edi
  int v8; // ebx
  __int64 v9; // r15
  __int64 *Ptr; // rbx
  __int64 *i; // rsi
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  RTL_SRWLOCK *v14; // [rsp+60h] [rbp+18h] BYREF

  v6 = (std::_Ref_count_base *)a3[1];
  v7 = 0;
  a3[1] = 0LL;
  *a3 = 0LL;
  if ( v6 )
    std::_Ref_count_base::_Decref(v6);
  v8 = ~a2;
  v9 = v8;
  if ( v8 )
  {
    CAutoSRWSharedLock::CAutoSRWSharedLock((CAutoSRWSharedLock *)&v14, a1 + 38);
    Ptr = (__int64 *)a1[41].Ptr;
    for ( i = (__int64 *)a1[40].Ptr;
          i != Ptr
       && anonymous_namespace_::WindowFromViewWrapper(*(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(*i + 16)) != v9;
          i += 2 )
    {
      ;
    }
    if ( i == a1[41].Ptr )
    {
      v7 = -2147023728;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCFB,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)0x80070490LL);
    }
    else
    {
      std::shared_ptr<NotesManager::ViewInfo>::operator=(a3, i);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v14);
  }
  else
  {
    v7 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCF2,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)0x80070490LL);
  }
  return v7;
}
