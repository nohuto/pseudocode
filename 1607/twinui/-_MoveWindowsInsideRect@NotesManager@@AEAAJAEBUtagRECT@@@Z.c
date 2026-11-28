/*
 * XREFs of ?_MoveWindowsInsideRect@NotesManager@@AEAAJAEBUtagRECT@@@Z @ 0x18044B5E8
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_8831f6c3aeb341968813cc15ad115289_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1804448B0 (-Run@-$CTaskWrapper@V_lambda_8831f6c3aeb341968813cc15ad115289_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18015A690 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_18015A690.c)
 *     ??0CAutoSRWSharedLock@@QEAA@AEAVCSRWLock@@@Z @ 0x180164A60 (--0CAutoSRWSharedLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@IEAAXXZ @ 0x1803D0EF8 (-_Tidy@-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo.c)
 *     ??4?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180440B54 (--4-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo@Not.c)
 *     _anonymous_namespace_::MoveIntoRectIfNeeded @ 0x1804432AC (_anonymous_namespace_--MoveIntoRectIfNeeded.c)
 *     ?_GetViewSizeAndPosition@NotesManager@@CAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@PEAUtagSIZE@@PEAUtagPOINT@@@Z @ 0x18044A0FC (-_GetViewSizeAndPosition@NotesManager@@CAJAEBV-$shared_ptr@UViewInfo@NotesManager@@@std@@PEAUtag.c)
 *     ?_SetViewSizeAndPosition@NotesManager@@AEAAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@UtagSIZE@@UtagPOINT@@@Z @ 0x18044D49C (-_SetViewSizeAndPosition@NotesManager@@AEAAJAEBV-$shared_ptr@UViewInfo@NotesManager@@@std@@UtagS.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::_MoveWindowsInsideRect(NotesManager *this, const struct tagRECT *a2)
{
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rdi
  int v7; // eax
  RTL_SRWLOCK *v9; // [rsp+20h] [rbp-60h] BYREF
  __int64 v10; // [rsp+28h] [rbp-58h] BYREF
  __int64 v11; // [rsp+30h] [rbp-50h]
  __int64 v12; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v13[2]; // [rsp+40h] [rbp-40h] BYREF
  __int128 v14; // [rsp+50h] [rbp-30h] BYREF
  __int64 v15; // [rsp+60h] [rbp-20h]
  __int64 v16; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v16 = -2LL;
  v14 = 0LL;
  v15 = 0LL;
  CAutoSRWSharedLock::CAutoSRWSharedLock((CAutoSRWSharedLock *)&v9, (RTL_SRWLOCK *)this + 38);
  std::vector<std::shared_ptr<NotesManager::ViewInfo>>::operator=((__int64)&v14, (__int64 **)this + 40);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v9);
  v4 = (__int64)(*((_QWORD *)&v14 + 1) - v14) >> 4;
  if ( (int)v4 >= 2 )
  {
    v5 = v14 + 16;
    v6 = (unsigned int)(v4 - 1);
    do
    {
      v13[0] = 0LL;
      v12 = 0LL;
      if ( !(unsigned int)NotesManager::_GetViewSizeAndPosition(v5, (__int64)v13, &v12) )
      {
        v10 = 0LL;
        v11 = 0LL;
        if ( anonymous_namespace_::MoveIntoRectIfNeeded(&a2->left, (int *)v13, (int *)&v12, (__int64)&v10) )
        {
          LODWORD(v9) = v11 - v10;
          HIDWORD(v9) = HIDWORD(v11) - HIDWORD(v10);
          v13[1] = v10;
          v7 = NotesManager::_SetViewSizeAndPosition(HIDWORD(v10), v5, v9, v10, v9);
          if ( v7 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x11A7,
              (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
              (const char *)(unsigned int)v7);
        }
      }
      v5 += 16LL;
      --v6;
    }
    while ( v6 );
  }
  std::vector<std::shared_ptr<NotesManager::ViewInfo>>::_Tidy((__int64)&v14);
  return 0LL;
}
