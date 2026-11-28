/*
 * XREFs of ?_HandleDesktopVisibilityChange@CImmersiveMode@@AEAAXPEAUIImmersiveMonitor@@_N1@Z @ 0x1800B72F0
 * Callers:
 *     ?_RegisterDesktopVisibilitySource@CImmersiveMode@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x1800B74B4 (-_RegisterDesktopVisibilitySource@CImmersiveMode@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?OnDesktopVisibilityChanged@CImmersiveMode@@UEAAJPEAUIImmersiveMonitor@@H@Z @ 0x180296330 (-OnDesktopVisibilityChanged@CImmersiveMode@@UEAAJPEAUIImmersiveMonitor@@H@Z.c)
 *     ?_UnregisterDesktopVisibilitySource@CImmersiveMode@@AEAAXPEAUIImmersiveMonitor@@@Z @ 0x180296534 (-_UnregisterDesktopVisibilitySource@CImmersiveMode@@AEAAXPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     SHIsSameObject @ 0x18000B63C (SHIsSameObject.c)
 *     ?IsConnected@CImmersiveMonitor@@EEAAJPEAH@Z @ 0x180073840 (-IsConnected@CImmersiveMonitor@@EEAAJPEAH@Z.c)
 *     ?_UpdateFallbackWindow@CImmersiveMode@@AEAAXXZ @ 0x1800B6F90 (-_UpdateFallbackWindow@CImmersiveMode@@AEAAXXZ.c)
 *     ?_ScheduleLegacyModeNotification@CImmersiveMode@@AEAAXW4IMM_SYSTEM_MODE@@0@Z @ 0x1800B7198 (-_ScheduleLegacyModeNotification@CImmersiveMode@@AEAAXW4IMM_SYSTEM_MODE@@0@Z.c)
 *     ?_ScheduleDesktopVisibilityNotification@CImmersiveMode@@AEAAXPEAUIImmersiveMonitor@@_N@Z @ 0x1800B7298 (-_ScheduleDesktopVisibilityNotification@CImmersiveMode@@AEAAXPEAUIImmersiveMonitor@@_N@Z.c)
 *     ?MoveToMonitor@CFallbackWindow@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x180182AC0 (-MoveToMonitor@CFallbackWindow@@UEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?UpdateActivationFilter@CDesktopVisibilityChangeSource@CImmersiveMode@@QEAAXW4IMM_SYSTEM_MODE@@@Z @ 0x1801952F4 (-UpdateActivationFilter@CDesktopVisibilityChangeSource@CImmersiveMode@@QEAAXW4IMM_SYSTEM_MODE@@@.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1802967A0 (WPP_SF_d.c)
 */

void __fastcall CImmersiveMode::_HandleDesktopVisibilityChange(
        CImmersiveMode *this,
        struct IImmersiveMonitor *a2,
        char a3,
        char a4)
{
  char v6; // r14
  __int64 (__fastcall *v7)(CImmersiveMonitor *, int *); // rax
  int IsConnected; // eax
  CFallbackWindow *v9; // rcx
  int (*v10)(CFallbackWindow *__hidden, struct IImmersiveMonitor *); // rax
  int v11; // r13d
  unsigned __int64 v12; // rbp
  unsigned __int8 v13; // r15
  unsigned int v14; // r12d
  char v15; // di
  char v16; // r13
  __int64 v17; // r14
  char v18; // bp
  __int64 v19; // rdx
  int v20; // [rsp+20h] [rbp-58h]
  char v21; // [rsp+80h] [rbp+8h]
  int v22; // [rsp+88h] [rbp+10h] BYREF
  char v23; // [rsp+90h] [rbp+18h]
  char v24; // [rsp+98h] [rbp+20h]

  v24 = a4;
  v23 = a3;
  v6 = a3;
  v7 = *(__int64 (__fastcall **)(CImmersiveMonitor *, int *))(*(_QWORD *)a2 + 48LL);
  if ( v7 == CImmersiveMonitor::IsConnected )
    IsConnected = CImmersiveMonitor::IsConnected(a2, &v22);
  else
    IsConnected = v7(a2, &v22);
  if ( IsConnected >= 0 && v22 )
  {
    v9 = (CFallbackWindow *)*((_QWORD *)this + 37);
    v10 = *(int (**)(CFallbackWindow *__hidden, struct IImmersiveMonitor *))(*(_QWORD *)v9 + 56LL);
    if ( v10 == CFallbackWindow::MoveToMonitor )
      CFallbackWindow::MoveToMonitor(v9, a2);
    else
      ((void (__fastcall *)(CFallbackWindow *, struct IImmersiveMonitor *))v10)(v9, a2);
  }
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v11 = *((_DWORD *)this + 86);
  v12 = 0LL;
  v13 = 0;
  v21 = 0;
  v14 = 0;
  v20 = v11;
  v15 = 1;
  if ( *((_QWORD *)this + 49) )
  {
    v16 = v23;
    do
    {
      v17 = *(_QWORD *)(*((_QWORD *)this + 48) + 8 * v12);
      if ( (unsigned int)SHIsSameObject(*(struct IUnknown **)v17, (struct IUnknown *)a2) && *(_BYTE *)(v17 + 12) != v16 )
      {
        v19 = *((unsigned int *)this + 72);
        *(_BYTE *)(v17 + 12) = v16;
        v21 = 1;
        CImmersiveMode::CDesktopVisibilityChangeSource::UpdateActivationFilter(v17, v19);
      }
      if ( *(_BYTE *)(v17 + 12) )
        v13 = 1;
      else
        v14 = 1;
      ++v12;
    }
    while ( v12 < *((_QWORD *)this + 49) );
    v11 = v20;
    v6 = v23;
  }
  if ( v14 == v11 )
  {
    v18 = 0;
  }
  else
  {
    v18 = 1;
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 13LL, &WPP_ec78d6d4df123bb2dcb1c9b30d08f526_Traceguids, v14);
    *((_DWORD *)this + 86) = v14;
    CImmersiveMode::_UpdateFallbackWindow(this);
  }
  if ( v13 == *((_BYTE *)this + 348) )
  {
    v15 = 0;
  }
  else
  {
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 14LL, &WPP_ec78d6d4df123bb2dcb1c9b30d08f526_Traceguids, v13);
    *((_BYTE *)this + 348) = v13;
  }
  if ( v24 || v21 )
    CImmersiveMode::_ScheduleDesktopVisibilityNotification(this, a2, v6);
  if ( v15 )
    CImmersiveMode::_ScheduleDesktopVisibilityNotification(this, 0LL, v13);
  if ( v18 )
    CImmersiveMode::_ScheduleLegacyModeNotification((__int64)this, v11, v14);
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
}
