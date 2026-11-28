/*
 * XREFs of ?_FixUpNoteWindowOwners@NotesManager@@AEAAJXZ @ 0x180448D38
 * Callers:
 *     ?MoveOutOfPenWorkspace@NotesManager@@EEAAJXZ @ 0x180443450 (-MoveOutOfPenWorkspace@NotesManager@@EEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x18010D7FC (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18015A690 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_18015A690.c)
 *     ??0CAutoSRWSharedLock@@QEAA@AEAVCSRWLock@@@Z @ 0x180164A60 (--0CAutoSRWSharedLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1802F6660 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@IEAAXXZ @ 0x1803D0EF8 (-_Tidy@-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo.c)
 *     ??4?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180440B54 (--4-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo@Not.c)
 *     _lambda_14cb9135a64f4b0b1ef338a2df4def48_::operator() @ 0x180440D18 (_lambda_14cb9135a64f4b0b1ef338a2df4def48_--operator().c)
 *     ?_GetHWNDsFromViewInfo@NotesManager@@CAJAEBUViewInfo@1@PEAPEAUHWND__@@1@Z @ 0x180449A78 (-_GetHWNDsFromViewInfo@NotesManager@@CAJAEBUViewInfo@1@PEAPEAUHWND__@@1@Z.c)
 *     ?_Reserve@?$vector@U?$pair@PEAUHWND__@@PEAU1@@std@@V?$allocator@U?$pair@PEAUHWND__@@PEAU1@@std@@@2@@std@@IEAAX_K@Z @ 0x18044CBE0 (-_Reserve@-$vector@U-$pair@PEAUHWND__@@PEAU1@@std@@V-$allocator@U-$pair@PEAUHWND__@@PEAU1@@std@@.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall NotesManager::_FixUpNoteWindowOwners(NotesManager *this)
{
  __int64 v2; // rcx
  int HWNDsFromViewInfo; // eax
  unsigned int v5; // edi
  HWND *v6; // r15
  HWND *v7; // rsi
  const struct ViewInfo **v8; // rbx
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // eax
  unsigned int v12; // ebx
  HWND *v13; // rbx
  HWND *v14; // rdi
  HWND *v15; // r15
  HWND v16; // r12
  LONG_PTR WindowLongPtrW; // rax
  HWND *v18; // r14
  const char *v19; // r9
  int v20[4]; // [rsp+20h] [rbp-98h] BYREF
  HWND *v21; // [rsp+30h] [rbp-88h]
  __int128 v22; // [rsp+38h] [rbp-80h] BYREF
  __int64 v23; // [rsp+48h] [rbp-70h]
  __int128 v24; // [rsp+50h] [rbp-68h] BYREF
  __int64 v25; // [rsp+60h] [rbp-58h]
  _QWORD v26[10]; // [rsp+68h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]
  int v28; // [rsp+C0h] [rbp+8h] BYREF
  HWND v29; // [rsp+C8h] [rbp+10h] BYREF
  HWND v30; // [rsp+D0h] [rbp+18h] BYREF

  v26[3] = -2LL;
  v2 = *((_QWORD *)this + 22);
  if ( v2 )
  {
    if ( (unsigned int)GetWindowBand(v2, &v28) )
    {
      *(_OWORD *)v20 = 0LL;
      v6 = 0LL;
      v21 = 0LL;
      v22 = 0LL;
      v23 = 0LL;
      CAutoSRWSharedLock::CAutoSRWSharedLock((CAutoSRWSharedLock *)&v29, (RTL_SRWLOCK *)this + 38);
      std::vector<std::shared_ptr<NotesManager::ViewInfo>>::operator=((__int64)&v22, (__int64 **)this + 40);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>((RTL_SRWLOCK **)&v29);
      v8 = (const struct ViewInfo **)v22;
      v7 = 0LL;
      while ( v8 != *((const struct ViewInfo ***)&v22 + 1) )
      {
        v30 = 0LL;
        v29 = 0LL;
        HWNDsFromViewInfo = NotesManager::_GetHWNDsFromViewInfo(*v8, &v30, &v29);
        v5 = HWNDsFromViewInfo;
        if ( HWNDsFromViewInfo < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1377,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (const char *)(unsigned int)HWNDsFromViewInfo);
          std::vector<std::shared_ptr<NotesManager::ViewInfo>>::_Tidy((__int64)&v22);
          if ( *(_QWORD *)v20 )
            operator delete(*(void **)v20);
          return v5;
        }
        if ( v7 == v6 )
        {
          std::vector<std::pair<HWND__ *,HWND__ *>>::_Reserve(v20);
          v6 = v21;
          v7 = *(HWND **)&v20[2];
        }
        if ( v7 )
        {
          *v7 = v29;
          v7[1] = v30;
        }
        v7 += 2;
        *(_QWORD *)&v20[2] = v7;
        v8 += 2;
      }
      v24 = 0LL;
      v25 = 0LL;
      v26[0] = this;
      v26[1] = &v28;
      v26[2] = &v24;
      v9 = lambda_14cb9135a64f4b0b1ef338a2df4def48_::operator()((__int64)v26, 3u);
      v10 = v9;
      if ( v9 >= 0 )
      {
        v11 = lambda_14cb9135a64f4b0b1ef338a2df4def48_::operator()((__int64)v26, 2u);
        v12 = v11;
        if ( v11 >= 0 )
        {
          v14 = (HWND *)*((_QWORD *)&v24 + 1);
          v13 = (HWND *)v24;
          v15 = *(HWND **)v20;
          while ( v13 != v14 )
          {
            v16 = *v13;
            WindowLongPtrW = GetWindowLongPtrW(*v13, -8);
            if ( WindowLongPtrW )
            {
              v18 = v15;
              if ( v15 != v7 )
              {
                while ( *v18 != (HWND)WindowLongPtrW )
                {
                  v18 += 2;
                  if ( v18 == v7 )
                    goto LABEL_34;
                }
                if ( v18 != v7 )
                {
                  SetLastError(0);
                  if ( !SetWindowLongPtrW(v16, -8, (LONG_PTR)v18[1]) )
                  {
                    if ( GetLastError() )
                      wil::details::in1diag3::_Log_GetLastError(
                        retaddr,
                        (void *)0x13B8,
                        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                        v19);
                  }
                }
              }
            }
LABEL_34:
            ++v13;
          }
          std::vector<HWND__ *>::_Tidy((__int64)&v24);
          std::vector<std::shared_ptr<NotesManager::ViewInfo>>::_Tidy((__int64)&v22);
          if ( v15 )
            operator delete(v15);
          return 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x13A3,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (const char *)(unsigned int)v11);
          std::vector<HWND__ *>::_Tidy((__int64)&v24);
          std::vector<std::shared_ptr<NotesManager::ViewInfo>>::_Tidy((__int64)&v22);
          if ( *(_QWORD *)v20 )
            operator delete(*(void **)v20);
          return v12;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x13A1,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)v9);
        std::vector<HWND__ *>::_Tidy((__int64)&v24);
        std::vector<std::shared_ptr<NotesManager::ViewInfo>>::_Tidy((__int64)&v22);
        if ( *(_QWORD *)v20 )
          operator delete(*(void **)v20);
        return v10;
      }
    }
    else
    {
      return 2147500037LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1361,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
}
