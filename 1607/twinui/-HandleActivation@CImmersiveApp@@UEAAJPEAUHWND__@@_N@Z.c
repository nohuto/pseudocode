/*
 * XREFs of ?HandleActivation@CImmersiveApp@@UEAAJPEAUHWND__@@_N@Z @ 0x180097AD0
 * Callers:
 *     ?_HandleApplicationActivation@CImmersiveWindowManager@@AEAAJPEAUIImmersiveApplicationInternal@@PEAUHWND__@@@Z @ 0x18016B884 (-_HandleApplicationActivation@CImmersiveWindowManager@@AEAAJPEAUIImmersiveApplicationInternal@@P.c)
 * Callees:
 *     ?_SetApplicationForegroundPriority@CImmersiveApp@@AEAAXW4APP_FOREGROUND_PRIORITY@1@@Z @ 0x180095D68 (-_SetApplicationForegroundPriority@CImmersiveApp@@AEAAXW4APP_FOREGROUND_PRIORITY@1@@Z.c)
 *     ?_ScheduleApplicationNotifications@CImmersiveApp@@AEAAXQEBUAPP_CHANGE_INFO@@_K@Z @ 0x180096220 (-_ScheduleApplicationNotifications@CImmersiveApp@@AEAAXQEBUAPP_CHANGE_INFO@@_K@Z.c)
 *     ?_OnDeferredGhostBitsClear@CImmersiveWindowCollection@CImmersiveApp@@AEAAXXZ @ 0x1800B8B10 (-_OnDeferredGhostBitsClear@CImmersiveWindowCollection@CImmersiveApp@@AEAAXXZ.c)
 *     ?SchedulePresentedWindowChanged@CImmersiveWindowCollection@CImmersiveApp@@QEAAXXZ @ 0x1800B95C0 (-SchedulePresentedWindowChanged@CImmersiveWindowCollection@CImmersiveApp@@QEAAXXZ.c)
 *     ?_RemoveGhostStatus@CImmersiveWindowCollection@CImmersiveApp@@AEAAXW4GHOST_STATUS@@@Z @ 0x1800B9B98 (-_RemoveGhostStatus@CImmersiveWindowCollection@CImmersiveApp@@AEAAXW4GHOST_STATUS@@@Z.c)
 *     ?IsPresentationLayerWindow@CFrameApplicationPresentation@@UEAA_NPEAUHWND__@@@Z @ 0x1800BB5D0 (-IsPresentationLayerWindow@CFrameApplicationPresentation@@UEAA_NPEAUHWND__@@@Z.c)
 *     ?GetSystemVisual@CFrameApplicationPresentation@@UEBA?AW4FRAME_SYSTEM_VISUAL@@XZ @ 0x1800BBD60 (-GetSystemVisual@CFrameApplicationPresentation@@UEBA-AW4FRAME_SYSTEM_VISUAL@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?ProcessActivation@CImmersiveWindowCollection@CImmersiveApp@@QEAAJPEAUHWND__@@_NPEA_N@Z @ 0x1802A75C4 (-ProcessActivation@CImmersiveWindowCollection@CImmersiveApp@@QEAAJPEAUHWND__@@_NPEA_N@Z.c)
 */

__int64 __fastcall CImmersiveApp::HandleActivation(CImmersiveApp *this, HWND a2)
{
  bool v2; // si
  int v5; // r14d
  CFrameApplicationPresentation *v6; // rcx
  int v7; // r15d
  __int64 (*v8)(void); // rax
  char IsPresentationLayerWindow; // al
  bool v10; // r8
  __int64 (*v11)(void); // rax
  int SystemVisual; // eax
  __int64 (*v13)(void); // rax
  int v14; // eax
  int v16; // [rsp+20h] [rbp-28h] BYREF
  HWND v17; // [rsp+28h] [rbp-20h]
  bool v18; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0;
  v18 = 0;
  v5 = 0;
  v6 = (CFrameApplicationPresentation *)*((_QWORD *)this + 31);
  v7 = 0;
  v8 = *(__int64 (**)(void))(*(_QWORD *)v6 + 136LL);
  if ( (char *)v8 == (char *)CFrameApplicationPresentation::IsPresentationLayerWindow )
    IsPresentationLayerWindow = CFrameApplicationPresentation::IsPresentationLayerWindow(v6, a2);
  else
    IsPresentationLayerWindow = v8();
  if ( !IsPresentationLayerWindow )
  {
    v5 = CImmersiveApp::CImmersiveWindowCollection::ProcessActivation(
           (CImmersiveApp *)((char *)this + 136),
           a2,
           v10,
           &v18);
    if ( v5 < 0 )
      return (unsigned int)v5;
    v2 = v18;
  }
  if ( (*((_BYTE *)this + 384) & 2) == 0 )
  {
    *((_DWORD *)this + 96) |= 2u;
    GetSystemTimeAsFileTime((LPFILETIME)((char *)this + 468));
    v7 = 2;
  }
  v11 = *(__int64 (**)(void))(**((_QWORD **)this + 31) + 48LL);
  if ( v11 == CFrameApplicationPresentation::GetSystemVisual )
    SystemVisual = CFrameApplicationPresentation::GetSystemVisual();
  else
    SystemVisual = v11();
  if ( SystemVisual )
  {
    CImmersiveApp::CImmersiveWindowCollection::_RemoveGhostStatus((char *)this + 136, 1LL);
    if ( (*((_BYTE *)this + 308) & 2) == 0 )
      CImmersiveApp::CImmersiveWindowCollection::_OnDeferredGhostBitsClear((CImmersiveApp *)((char *)this + 136));
    *((_BYTE *)this + 544) = 1;
    *((_DWORD *)this + 137) = 1;
  }
  if ( v2 )
  {
    CImmersiveApp::CImmersiveWindowCollection::SchedulePresentedWindowChanged((CImmersiveApp *)((char *)this + 136));
  }
  else
  {
    v13 = *(__int64 (**)(void))(**((_QWORD **)this + 31) + 48LL);
    if ( v13 == CFrameApplicationPresentation::GetSystemVisual )
      v14 = CFrameApplicationPresentation::GetSystemVisual();
    else
      v14 = v13();
    if ( v14 )
      CImmersiveApp::_SetApplicationForegroundPriority((__int64)this - 80, 0);
  }
  if ( v7 )
  {
    v16 = v7;
    v17 = a2;
    CImmersiveApp::_ScheduleApplicationNotifications(
      (RTL_SRWLOCK *)this - 10,
      (const struct APP_CHANGE_INFO *)&v16,
      1uLL);
  }
  return (unsigned int)v5;
}
