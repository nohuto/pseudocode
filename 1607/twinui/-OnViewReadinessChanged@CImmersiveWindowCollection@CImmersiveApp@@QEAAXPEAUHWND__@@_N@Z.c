/*
 * XREFs of ?OnViewReadinessChanged@CImmersiveWindowCollection@CImmersiveApp@@QEAAXPEAUHWND__@@_N@Z @ 0x1800B9440
 * Callers:
 *     ?OnViewReadinessChanged@CImmersiveApp@@UEAAJPEAUITaskWindow@@_N@Z @ 0x180098D20 (-OnViewReadinessChanged@CImmersiveApp@@UEAAJPEAUITaskWindow@@_N@Z.c)
 * Callees:
 *     ?GetNativeWindow@CTaskWindow@@UEBAPEAUHWND__@@XZ @ 0x18009AE70 (-GetNativeWindow@CTaskWindow@@UEBAPEAUHWND__@@XZ.c)
 *     ?QueueAyncPositionReconciliation@CImmersiveWindowCollection@CImmersiveApp@@QEAAXXZ @ 0x1800B8FAC (-QueueAyncPositionReconciliation@CImmersiveWindowCollection@CImmersiveApp@@QEAAXXZ.c)
 *     ?SchedulePresentedWindowChanged@CImmersiveWindowCollection@CImmersiveApp@@QEAAXXZ @ 0x1800B95C0 (-SchedulePresentedWindowChanged@CImmersiveWindowCollection@CImmersiveApp@@QEAAXXZ.c)
 *     ?CanRemoveGhost@CImmersiveWindowCollection@CImmersiveApp@@QEBA_NXZ @ 0x1800B9888 (-CanRemoveGhost@CImmersiveWindowCollection@CImmersiveApp@@QEBA_NXZ.c)
 *     ?RemoveSystemVisual@CImmersiveWindowCollection@CImmersiveApp@@QEAAX_N@Z @ 0x1800B9C34 (-RemoveSystemVisual@CImmersiveWindowCollection@CImmersiveApp@@QEAAX_N@Z.c)
 *     ?GetSystemVisual@CFrameApplicationPresentation@@UEBA?AW4FRAME_SYSTEM_VISUAL@@XZ @ 0x1800BBD60 (-GetSystemVisual@CFrameApplicationPresentation@@UEBA-AW4FRAME_SYSTEM_VISUAL@@XZ.c)
 *     ?PresentWindow@CFrameApplicationPresentation@@UEAAJPEAUITaskWindow@@@Z @ 0x1800BBEE0 (-PresentWindow@CFrameApplicationPresentation@@UEAAJPEAUITaskWindow@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?CanShowPendingApplicationWindow@CImmersiveWindowCollection@CImmersiveApp@@QEBA_NXZ @ 0x1802A5DE4 (-CanShowPendingApplicationWindow@CImmersiveWindowCollection@CImmersiveApp@@QEBA_NXZ.c)
 *     ?SetApplicationWindow@CImmersiveWindowCollection@CImmersiveApp@@QEAAJPEAUHWND__@@@Z @ 0x1802A7FDC (-SetApplicationWindow@CImmersiveWindowCollection@CImmersiveApp@@QEAAJPEAUHWND__@@@Z.c)
 *     WPP_SF_Sdql @ 0x1802A9620 (WPP_SF_Sdql.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CImmersiveApp::CImmersiveWindowCollection::OnViewReadinessChanged(
        CImmersiveApp::CImmersiveWindowCollection *this,
        HWND a2,
        char a3)
{
  __int64 v6; // rbp
  __int64 v7; // rsi
  CTaskWindow *v8; // rcx
  __int64 (__fastcall *v9)(CTaskWindow *); // rax
  HWND v10; // rax
  int v11; // eax
  bool v12; // si
  CFrameApplicationPresentation *v13; // rcx
  struct ITaskWindow *v14; // rdx
  int (*v15)(CFrameApplicationPresentation *__hidden, struct ITaskWindow *); // rax
  __int64 (*v16)(void); // rax
  int SystemVisual; // eax
  bool v18; // dl

  if ( !a3 || !*((_QWORD *)this + 17) )
    return;
  if ( !a2 )
    goto LABEL_11;
  v6 = 0LL;
  v7 = 0LL;
  if ( *((_QWORD *)this + 17) )
  {
    while ( 1 )
    {
      v8 = *(CTaskWindow **)(*((_QWORD *)this + 16) + 8 * v7);
      v9 = *(__int64 (__fastcall **)(CTaskWindow *))(*(_QWORD *)v8 + 32LL);
      v10 = (HWND)(v9 == CTaskWindow::GetNativeWindow ? CTaskWindow::GetNativeWindow(v8) : ((__int64 (*)(void))v9)());
      if ( v10 == a2 )
        break;
      if ( (unsigned __int64)++v7 >= *((_QWORD *)this + 17) )
        goto LABEL_27;
    }
    v6 = v7;
    v11 = 0;
  }
  else
  {
LABEL_27:
    v11 = -2147319765;
  }
  if ( v11 < 0 )
    return;
  if ( !v6 )
  {
LABEL_11:
    v12 = (*(unsigned int (__fastcall **)(_QWORD))(***((_QWORD ***)this + 16) + 200LL))(**((_QWORD **)this + 16)) == 3;
    v13 = (CFrameApplicationPresentation *)*((_QWORD *)this + 14);
    v14 = (struct ITaskWindow *)**((_QWORD **)this + 16);
    v15 = *(int (**)(CFrameApplicationPresentation *__hidden, struct ITaskWindow *))(*(_QWORD *)v13 + 24LL);
    if ( v15 == CFrameApplicationPresentation::PresentWindow )
      CFrameApplicationPresentation::PresentWindow(v13, v14);
    else
      ((void (__fastcall *)(CFrameApplicationPresentation *, struct ITaskWindow *))v15)(v13, v14);
    if ( v12 )
      CImmersiveApp::CImmersiveWindowCollection::QueueAyncPositionReconciliation(this);
  }
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    WPP_SF_Sdql(*((_QWORD *)WPP_GLOBAL_Control + 2), *(_DWORD *)(*((_QWORD *)this + 15) + 480LL), (char)a2, a3);
  if ( *((_QWORD *)this + 12) && CImmersiveApp::CImmersiveWindowCollection::CanShowPendingApplicationWindow(this) )
  {
    CImmersiveApp::CImmersiveWindowCollection::SetApplicationWindow(this, a2);
    goto LABEL_23;
  }
  v16 = *(__int64 (**)(void))(**((_QWORD **)this + 14) + 48LL);
  if ( v16 == CFrameApplicationPresentation::GetSystemVisual )
    SystemVisual = CFrameApplicationPresentation::GetSystemVisual();
  else
    SystemVisual = v16();
  if ( SystemVisual && CImmersiveApp::CImmersiveWindowCollection::CanRemoveGhost(this) )
  {
    CImmersiveApp::CImmersiveWindowCollection::RemoveSystemVisual(this, v18);
LABEL_23:
    CImmersiveApp::CImmersiveWindowCollection::SchedulePresentedWindowChanged(this);
  }
}
