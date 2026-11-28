/*
 * XREFs of ?_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180117C18
 * Callers:
 *     ?_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x1801174CC (-_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@De.c)
 *     ?_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x1801182B4 (-_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_KillQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AEAAXXZ @ 0x180117A74 (-_KillQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AEAAXXZ.c)
 *     ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@567@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@7@@Z @ 0x180118670 (-_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Sh.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18011ECAC (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?_Tidy@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@IEAAXXZ @ 0x180191FAC (-_Tidy@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@IEAAXXZ.c)
 *     ?erase@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UPendingQueuedEvent@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UPendingQueuedEvent@@@std@@@std@@@2@0@Z @ 0x180191FD0 (-erase@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@QEAA-AV-$_Vec.c)
 *     ?WindowFromViewWrapper@ShellExperienceUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x1801920D4 (-WindowFromViewWrapper@ShellExperienceUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@D.c)
 *     ??4PendingQueuedEvent@@QEAAAEAU0@$$QEAU0@@Z @ 0x1804FBF08 (--4PendingQueuedEvent@@QEAAAEAU0@$$QEAU0@@Z.c)
 *     ?push_back@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAAX$$QEAUPendingQueuedEvent@@@Z @ 0x1804FCC14 (-push_back@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@QEAAX$$QE.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CShellExperienceDispatcher::_FlushQueuedEvents(
        CShellExperienceDispatcher *this,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *a2)
{
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *v2; // r12
  CShellExperienceDispatcher *v3; // r14
  HWND v4; // r15
  HWND *v5; // rdi
  HWND *v6; // rbx
  HWND *v7; // rsi
  __int64 i; // rbx
  const char *v10; // r9
  HWND *v11; // rcx
  int v12; // eax
  HWND v13; // [rsp+30h] [rbp-78h]
  HWND *v15; // [rsp+38h] [rbp-70h]
  PSRWLOCK SRWLock[2]; // [rsp+40h] [rbp-68h] BYREF
  __int128 v18; // [rsp+50h] [rbp-58h] BYREF
  __int64 v19; // [rsp+60h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  CShellExperienceDispatcher *v21; // [rsp+B0h] [rbp+8h] BYREF
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *v22; // [rsp+B8h] [rbp+10h]
  HWND *v23; // [rsp+C0h] [rbp+18h]
  HWND *v24; // [rsp+C8h] [rbp+20h]

  v22 = a2;
  v21 = this;
  SRWLock[1] = (PSRWLOCK)-2LL;
  v2 = a2;
  v3 = this;
  v4 = ShellExperienceUtils::WindowFromViewWrapper(a2, a2);
  v13 = v4;
  v18 = 0LL;
  v19 = 0LL;
  wil::srwlock::lock_exclusive((char *)v3 + 264, SRWLock);
  v5 = (HWND *)*((_QWORD *)v3 + 28);
  v23 = v5;
  v6 = v5;
  v7 = (HWND *)*((_QWORD *)v3 + 29);
  v15 = v7;
  while ( 1 )
  {
    v24 = v6;
    if ( v6 == v7 )
      break;
    if ( *v6 == v4 )
    {
      try
      {
        std::vector<PendingQueuedEvent>::push_back(&v18, v6);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x3D6,
          (unsigned int)"shell\\twinui\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
          v10);
        v3 = v21;
        v2 = v22;
        v4 = v13;
        v5 = v23;
        v6 = v24;
        v7 = v15;
      }
    }
    else
    {
      v11 = v5;
      v5 += 3;
      v23 = v5;
      PendingQueuedEvent::operator=(v11, v6);
    }
    v6 += 3;
  }
  std::vector<PendingQueuedEvent>::erase((char *)v3 + 224, &v21, v5, *((_QWORD *)v3 + 29));
  if ( *((_QWORD *)v3 + 28) == *((_QWORD *)v3 + 29) )
    CShellExperienceDispatcher::_KillQueuedEventWatchdogTimer(v3);
  if ( SRWLock[0] )
    ReleaseSRWLockExclusive(SRWLock[0]);
  for ( i = v18 + 8; i - 8 != *((_QWORD *)&v18 + 1); i += 24LL )
  {
    v12 = CShellExperienceDispatcher::_NotifyListener(v3, v2, 2LL);
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3EE,
        (__int64)"shell\\twinui\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
        (const char *)(unsigned int)v12);
  }
  std::vector<PendingQueuedEvent>::_Tidy(&v18);
  return 0LL;
}
