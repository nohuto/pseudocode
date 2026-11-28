/*
 * XREFs of ?CanRemoveGhost@CImmersiveWindowCollection@CImmersiveApp@@QEBA_NXZ @ 0x1800B9888
 * Callers:
 *     ?_UpdatePresentedWindow@CImmersiveApp@@AEAAXXZ @ 0x180095F70 (-_UpdatePresentedWindow@CImmersiveApp@@AEAAXXZ.c)
 *     ?SetViewPosition@CImmersiveApp@@UEAAJPEAUIApplicationViewPosition@@PEBUAPPLICATION_VIEW_DATA_UPDATE@@PEAUIApplicationViewTitlebarConfiguration@@W4SET_IMM_APP_POS@@W4SESSION_IDLE_STATE@@PEAPEAXPEAUAPPLICATION_FRAME_CHROME_CHANGE_DATA@@W4APPLICATION_VIEW_CLOAK_TYPE@@W4ZBID@@@Z @ 0x180097CA0 (-SetViewPosition@CImmersiveApp@@UEAAJPEAUIApplicationViewPosition@@PEBUAPPLICATION_VIEW_DATA_UPD.c)
 *     ?_OnDeferredGhostBitsClear@CImmersiveWindowCollection@CImmersiveApp@@AEAAXXZ @ 0x1800B8B10 (-_OnDeferredGhostBitsClear@CImmersiveWindowCollection@CImmersiveApp@@AEAAXXZ.c)
 *     ?ReconcileVisibility@CImmersiveWindowCollection@CImmersiveApp@@QEAAJXZ @ 0x1800B9250 (-ReconcileVisibility@CImmersiveWindowCollection@CImmersiveApp@@QEAAJXZ.c)
 *     ?OnViewReadinessChanged@CImmersiveWindowCollection@CImmersiveApp@@QEAAXPEAUHWND__@@_N@Z @ 0x1800B9440 (-OnViewReadinessChanged@CImmersiveWindowCollection@CImmersiveApp@@QEAAXPEAUHWND__@@_N@Z.c)
 *     ?IncrementGhostAnimationWaitCountInternal@CImmersiveApp@@UEAAJI@Z @ 0x1802A6DC0 (-IncrementGhostAnimationWaitCountInternal@CImmersiveApp@@UEAAJI@Z.c)
 * Callees:
 *     ?IsPresentationReady@CTaskWindow@@UEAA_NXZ @ 0x18009A690 (-IsPresentationReady@CTaskWindow@@UEAA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_SdL @ 0x1802A930C (WPP_SF_SdL.c)
 *     WPP_SF_Sdq @ 0x1802A94DC (WPP_SF_Sdq.c)
 */

char __fastcall CImmersiveApp::CImmersiveWindowCollection::CanRemoveGhost(
        CImmersiveApp::CImmersiveWindowCollection *this)
{
  char v2; // si
  CTaskWindow *v3; // rcx
  char (__fastcall *v4)(CTaskWindow *); // rax
  char v5; // al
  __int64 v7; // rbx
  char v8; // al

  v2 = 1;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_SdL(*((_QWORD *)WPP_GLOBAL_Control + 2), *(_DWORD *)(*((_QWORD *)this + 15) + 480LL), *((_DWORD *)this + 43));
    if ( *((_QWORD *)this + 17) )
    {
      if ( !(*(unsigned __int8 (__fastcall **)(_QWORD))(***((_QWORD ***)this + 16) + 224LL))(**((_QWORD **)this + 16))
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v7 = *((_QWORD *)this + 15);
        v8 = (*(__int64 (__fastcall **)(_QWORD))(***((_QWORD ***)this + 16) + 32LL))(**((_QWORD **)this + 16));
        WPP_SF_Sdq(*((_QWORD *)WPP_GLOBAL_Control + 2), *(_DWORD *)(v7 + 480), v8);
      }
    }
  }
  if ( *((_DWORD *)this + 43) || !*((_QWORD *)this + 17) )
    return 0;
  v3 = (CTaskWindow *)**((_QWORD **)this + 16);
  v4 = *(char (__fastcall **)(CTaskWindow *))(*(_QWORD *)v3 + 224LL);
  v5 = v4 == CTaskWindow::IsPresentationReady ? CTaskWindow::IsPresentationReady(v3) : ((__int64 (*)(void))v4)();
  if ( !v5 || *(_DWORD *)(*((_QWORD *)this + 26) + 144LL) == 1 )
    return 0;
  return v2;
}
