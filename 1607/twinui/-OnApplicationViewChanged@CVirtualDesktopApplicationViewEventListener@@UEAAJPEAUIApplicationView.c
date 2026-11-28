/*
 * XREFs of ?OnApplicationViewChanged@CVirtualDesktopApplicationViewEventListener@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1800906E0
 * Callers:
 *     _lambda_fd54a0dac248e9cf9b99375b3d19bed2_::operator() @ 0x18008E140 (_lambda_fd54a0dac248e9cf9b99375b3d19bed2_--operator().c)
 *     ?OnApplicationViewChanged@AgileApplicationViewChangeListenerConverter@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x18008F4A0 (-OnApplicationViewChanged@AgileApplicationViewChangeListenerConverter@@UEAAJPEAUIApplicationView.c)
 * Callees:
 *     ?GetShowInSwitchers@CWin32ApplicationView@@UEAAJPEAH@Z @ 0x18009D3B0 (-GetShowInSwitchers@CWin32ApplicationView@@UEAAJPEAH@Z.c)
 *     ?GetShowInSwitchers@CWinRTApplicationView@@UEAAJPEAH@Z @ 0x18009F2E0 (-GetShowInSwitchers@CWinRTApplicationView@@UEAAJPEAH@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ViewAppIdChangedInternal@VirtualPinnedAppsHandler@@UEAAJPEAUIApplicationView@@@Z @ 0x180146330 (-ViewAppIdChangedInternal@VirtualPinnedAppsHandler@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?ViewAddedInternal@VirtualPinnedAppsHandler@@UEAAJPEAUIApplicationView@@@Z @ 0x180146760 (-ViewAddedInternal@VirtualPinnedAppsHandler@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?ForegroundViewChanged@CVirtualDesktopForegroundPolicy@@UEAAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopSwitchAnimator@@PEAUIApplicationView@@@Z @ 0x1801469A0 (-ForegroundViewChanged@CVirtualDesktopForegroundPolicy@@UEAAJPEAUIVirtualDesktopManagerPrivate@@.c)
 *     ?OnViewRemovedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z @ 0x180147DE0 (-OnViewRemovedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?OnViewAddedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z @ 0x180147EB0 (-OnViewAddedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?AcquireExclusive@CVirtualDesktopLock@@UEAA?AVSyncLockExclusive@Details@Wrappers@WRL@Microsoft@@XZ @ 0x180148120 (-AcquireExclusive@CVirtualDesktopLock@@UEAA-AVSyncLockExclusive@Details@Wrappers@WRL@Microsoft@@.c)
 *     ?ApplicationViewShown@VirtualDesktopWindowMoveManager@@UEAAJPEAUIApplicationView@@_K@Z @ 0x180148E70 (-ApplicationViewShown@VirtualDesktopWindowMoveManager@@UEAAJPEAUIApplicationView@@_K@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CVirtualDesktopApplicationViewEventListener::OnApplicationViewChanged(
        _QWORD *a1,
        CWin32ApplicationView *a2,
        int a3)
{
  __int64 (__fastcall *v6)(CWinRTApplicationView *__hidden, int *); // rax
  int ShowInSwitchers; // eax
  unsigned int v8; // esi
  __int64 v9; // rcx
  VirtualPinnedAppsHandler *v10; // rcx
  __int64 (__fastcall *v11)(VirtualPinnedAppsHandler *__hidden, struct IApplicationView *); // rax
  int v12; // eax
  VirtualDesktopWindowMoveManager *v13; // rsi
  ULONGLONG TickCount64; // r8
  int v15; // eax
  CVirtualDesktopManager *v16; // rcx
  __int64 (__fastcall *v17)(CVirtualDesktopManager *__hidden, struct IApplicationView *); // rax
  int v18; // eax
  __int64 v19; // rcx
  CVirtualDesktopManager *v20; // rcx
  int (*v21)(CVirtualDesktopManager *__hidden, struct IApplicationView *); // rax
  int v22; // eax
  unsigned int v23; // ebx
  __int64 v24; // rcx
  CVirtualDesktopForegroundPolicy *v25; // rcx
  struct IVirtualDesktopSwitchAnimator *v26; // r8
  struct IVirtualDesktopManagerPrivate *v27; // rdx
  int (*v28)(CVirtualDesktopForegroundPolicy *__hidden, struct IVirtualDesktopManagerPrivate *, struct IVirtualDesktopSwitchAnimator *, struct IApplicationView *); // rax
  int v29; // eax
  VirtualPinnedAppsHandler *v30; // rcx
  int (*v31)(VirtualPinnedAppsHandler *__hidden, struct IApplicationView *); // rax
  int v32; // eax
  int v33; // eax
  int v34; // eax
  __int64 v35; // rdx
  int v36; // [rsp+20h] [rbp-20h]
  PSRWLOCK SRWLock[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  int v39; // [rsp+60h] [rbp+20h] BYREF

  SRWLock[1] = (PSRWLOCK)-2LL;
  switch ( a3 )
  {
    case 0:
      v6 = *(__int64 (__fastcall **)(CWinRTApplicationView *__hidden, int *))(*(_QWORD *)a2 + 192LL);
      if ( v6 == CWin32ApplicationView::GetShowInSwitchers )
      {
        ShowInSwitchers = CWin32ApplicationView::GetShowInSwitchers(a2, &v39);
      }
      else if ( v6 == CWinRTApplicationView::GetShowInSwitchers )
      {
        ShowInSwitchers = CWinRTApplicationView::GetShowInSwitchers(a2, &v39);
      }
      else
      {
        ShowInSwitchers = v6(a2, &v39);
      }
      v8 = ShowInSwitchers;
      if ( ShowInSwitchers < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2F,
          (unsigned int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopapplicationvieweventlistener.cpp",
          (const char *)(unsigned int)ShowInSwitchers,
          v36);
        return v8;
      }
      if ( !v39 )
        return 0LL;
LABEL_14:
      v9 = a1[10];
      if ( *(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v9 + 32LL) == CVirtualDesktopLock::AcquireExclusive )
        CVirtualDesktopLock::AcquireExclusive(v9, SRWLock);
      else
        (*(void (__fastcall **)(__int64, PSRWLOCK *))(*(_QWORD *)v9 + 32LL))(v9, SRWLock);
      v10 = (VirtualPinnedAppsHandler *)a1[9];
      if ( v10
        && ((v11 = *(__int64 (__fastcall **)(VirtualPinnedAppsHandler *__hidden, struct IApplicationView *))(*(_QWORD *)v10 + 80LL),
             v11 != VirtualPinnedAppsHandler::ViewAddedInternal)
          ? (v12 = v11(v10, a2))
          : (v12 = VirtualPinnedAppsHandler::ViewAddedInternal(v10, a2)),
            v8 = v12,
            v12 < 0) )
      {
        v35 = 56LL;
      }
      else
      {
        v13 = (VirtualDesktopWindowMoveManager *)a1[8];
        TickCount64 = GetTickCount64();
        if ( *(int (**)(VirtualDesktopWindowMoveManager *__hidden, struct IApplicationView *, unsigned __int64))(*(_QWORD *)v13 + 40LL) == VirtualDesktopWindowMoveManager::ApplicationViewShown )
          v15 = VirtualDesktopWindowMoveManager::ApplicationViewShown(v13, a2, TickCount64);
        else
          v15 = (*(__int64 (__fastcall **)(VirtualDesktopWindowMoveManager *, CWin32ApplicationView *, ULONGLONG))(*(_QWORD *)v13 + 40LL))(
                  v13,
                  a2,
                  TickCount64);
        if ( v15 >= 0 )
        {
          v8 = 0;
          goto LABEL_26;
        }
        v16 = (CVirtualDesktopManager *)a1[5];
        v17 = *(__int64 (__fastcall **)(CVirtualDesktopManager *__hidden, struct IApplicationView *))(*(_QWORD *)v16 + 120LL);
        if ( v17 == CVirtualDesktopManager::OnViewAddedInternal )
          v18 = CVirtualDesktopManager::OnViewAddedInternal(v16, a2);
        else
          v18 = v17(v16, a2);
        v8 = v18;
        if ( v18 >= 0 )
        {
LABEL_26:
          if ( SRWLock[0] )
          {
            ReleaseSRWLockExclusive(SRWLock[0]);
            SRWLock[0] = 0LL;
          }
          return v8;
        }
        v35 = 61LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v35,
        (unsigned int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopapplicationvieweventlistener.cpp",
        (const char *)v8,
        v36);
      goto LABEL_26;
    case 1:
      v19 = a1[10];
      if ( *(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v19 + 32LL) == CVirtualDesktopLock::AcquireExclusive )
        CVirtualDesktopLock::AcquireExclusive(v19, SRWLock);
      else
        (*(void (__fastcall **)(__int64, PSRWLOCK *))(*(_QWORD *)v19 + 32LL))(v19, SRWLock);
      v20 = (CVirtualDesktopManager *)a1[5];
      v21 = *(int (**)(CVirtualDesktopManager *__hidden, struct IApplicationView *))(*(_QWORD *)v20 + 144LL);
      if ( v21 == CVirtualDesktopManager::OnViewRemovedInternal )
        v22 = CVirtualDesktopManager::OnViewRemovedInternal(v20, a2);
      else
        v22 = ((__int64 (__fastcall *)(CVirtualDesktopManager *, CWin32ApplicationView *))v21)(v20, a2);
      v23 = v22;
      if ( v22 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x49,
          (unsigned int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopapplicationvieweventlistener.cpp",
          (const char *)(unsigned int)v22,
          v36);
      break;
    case 5:
      v30 = (VirtualPinnedAppsHandler *)a1[9];
      if ( !v30 )
        return 0LL;
      v31 = *(int (**)(VirtualPinnedAppsHandler *__hidden, struct IApplicationView *))(*(_QWORD *)v30 + 88LL);
      v32 = v31 == VirtualPinnedAppsHandler::ViewAppIdChangedInternal
          ? VirtualPinnedAppsHandler::ViewAppIdChangedInternal(v30, a2)
          : ((__int64 (*)(void))v31)();
      v23 = v32;
      if ( v32 >= 0 )
        return 0LL;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5A,
        (unsigned int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopapplicationvieweventlistener.cpp",
        (const char *)(unsigned int)v32,
        v36);
      return v23;
    default:
      if ( a3 <= 6 )
        return 0LL;
      if ( a3 > 8 )
      {
        if ( a3 != 10 )
        {
          if ( a3 == 11 )
          {
            (*(void (__fastcall **)(_QWORD, PSRWLOCK *))(*(_QWORD *)a1[10] + 32LL))(a1[10], SRWLock);
            v34 = (*(__int64 (__fastcall **)(_QWORD, CWin32ApplicationView *))(*(_QWORD *)a1[5] + 136LL))(a1[5], a2);
            v23 = v34;
            if ( v34 < 0 )
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x44,
                (unsigned int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopapplicationvieweventlistener.cpp",
                (const char *)(unsigned int)v34,
                v36);
          }
          else
          {
            if ( a3 != 17 )
              return 0LL;
            (*(void (__fastcall **)(_QWORD, PSRWLOCK *))(*(_QWORD *)a1[10] + 32LL))(a1[10], SRWLock);
            v33 = (*(__int64 (__fastcall **)(_QWORD, CWin32ApplicationView *))(*(_QWORD *)a1[5] + 296LL))(a1[5], a2);
            v23 = v33;
            if ( v33 < 0 )
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x54,
                (unsigned int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopapplicationvieweventlistener.cpp",
                (const char *)(unsigned int)v33,
                v36);
          }
          Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)SRWLock);
          return v23;
        }
        goto LABEL_14;
      }
      v24 = a1[10];
      if ( *(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v24 + 32LL) == CVirtualDesktopLock::AcquireExclusive )
        CVirtualDesktopLock::AcquireExclusive(v24, SRWLock);
      else
        (*(void (__fastcall **)(__int64, PSRWLOCK *))(*(_QWORD *)v24 + 32LL))(v24, SRWLock);
      v25 = (CVirtualDesktopForegroundPolicy *)a1[7];
      v26 = (struct IVirtualDesktopSwitchAnimator *)a1[6];
      v27 = (struct IVirtualDesktopManagerPrivate *)a1[5];
      v28 = *(int (**)(CVirtualDesktopForegroundPolicy *__hidden, struct IVirtualDesktopManagerPrivate *, struct IVirtualDesktopSwitchAnimator *, struct IApplicationView *))(*(_QWORD *)v25 + 32LL);
      if ( v28 == CVirtualDesktopForegroundPolicy::ForegroundViewChanged )
        v29 = CVirtualDesktopForegroundPolicy::ForegroundViewChanged(v25, v27, v26, a2);
      else
        v29 = ((__int64 (__fastcall *)(CVirtualDesktopForegroundPolicy *, struct IVirtualDesktopManagerPrivate *, struct IVirtualDesktopSwitchAnimator *, CWin32ApplicationView *))v28)(
                v25,
                v27,
                v26,
                a2);
      v23 = v29;
      if ( v29 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4F,
          (unsigned int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopapplicationvieweventlistener.cpp",
          (const char *)(unsigned int)v29,
          v36);
      break;
  }
  if ( SRWLock[0] )
  {
    ReleaseSRWLockExclusive(SRWLock[0]);
    SRWLock[0] = 0LL;
  }
  return v23;
}
