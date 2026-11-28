/*
 * XREFs of ?v_ActivateApp@CDelayedTileActivation@@MEAAJPEAUIImmersiveMonitor@@PEAUISplashScreen@@@Z @ 0x1801502F0
 * Callers:
 *     ?ActivateApp@CDelayedActivationBase@@UEAAJPEAUIImmersiveMonitor@@PEAUISplashScreen@@@Z @ 0x18014FFF0 (-ActivateApp@CDelayedActivationBase@@UEAAJPEAUIImmersiveMonitor@@PEAUISplashScreen@@@Z.c)
 * Callees:
 *     ?GetHandle@CImmersiveMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z @ 0x180073080 (-GetHandle@CImmersiveMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z.c)
 *     ?ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z @ 0x1801503F8 (-ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?ActivateApplicationForLaunchWithSplashScreen@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUISplashScreen@@PEAUHMONITOR__@@@Z @ 0x1802851E8 (-ActivateApplicationForLaunchWithSplashScreen@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUISplashSc.c)
 */

__int64 __fastcall CDelayedTileActivation::v_ActivateApp(
        CDelayedTileActivation *this,
        struct IImmersiveMonitor *a2,
        struct ISplashScreen *a3)
{
  HMONITOR v3; // rax
  __int64 v6; // r9
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 result; // rax
  __int64 (__fastcall *v11)(CImmersiveMonitor *, HMONITOR *); // rax
  HMONITOR v12; // [rsp+48h] [rbp+10h] BYREF

  v3 = 0LL;
  v12 = 0LL;
  if ( !a2 )
    goto LABEL_2;
  v11 = *(__int64 (__fastcall **)(CImmersiveMonitor *, HMONITOR *))(*(_QWORD *)a2 + 40LL);
  if ( v11 == CImmersiveMonitor::GetHandle )
    result = CImmersiveMonitor::GetHandle(a2, &v12);
  else
    result = v11(a2, &v12);
  if ( (int)result >= 0 )
  {
    v3 = v12;
LABEL_2:
    v6 = *((unsigned int *)this + 10);
    v7 = *((_QWORD *)this + 14);
    v8 = *((_QWORD *)this + 11);
    v9 = *((_QWORD *)this + 8);
    if ( a3 )
      return ActivateApplicationForLaunchWithSplashScreen(v9, v8, v7, v6, a3, v3);
    else
      return ActivateApplicationForLaunch(v9, v8, v7, v6, v3, 0LL);
  }
  return result;
}
