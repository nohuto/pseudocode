/*
 * XREFs of ?IsDesktopVisible@CImmersiveMode@@UEAAJPEAUIImmersiveMonitor@@PEAH@Z @ 0x1800B8210
 * Callers:
 *     ?_AddConnectedMonitor@CImmersiveShellNotifier@@AEAAJPEAUIImmersiveMonitor@@IIPEAUWNF_IMMERSIVE_MONITOR_DATA@@PEA_N@Z @ 0x18016E5A4 (-_AddConnectedMonitor@CImmersiveShellNotifier@@AEAAJPEAUIImmersiveMonitor@@IIPEAUWNF_IMMERSIVE_M.c)
 * Callees:
 *     ?IsDesktopVisibleInternal@CImmersiveMode@@UEAAJPEAUIImmersiveMonitor@@PEAH@Z @ 0x1800B8290 (-IsDesktopVisibleInternal@CImmersiveMode@@UEAAJPEAUIImmersiveMonitor@@PEAH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveMode::IsDesktopVisible(CImmersiveMode *this, struct IImmersiveMonitor *a2, int *a3)
{
  CImmersiveMode *v6; // rcx
  __int64 (__fastcall *v7)(CImmersiveMode *__hidden, struct IImmersiveMonitor *, int *); // rax
  unsigned int IsDesktopVisibleInternal; // eax
  unsigned int v9; // ebx

  *a3 = 0;
  AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  v6 = (CImmersiveMode *)((char *)this - 40);
  v7 = *(__int64 (__fastcall **)(CImmersiveMode *__hidden, struct IImmersiveMonitor *, int *))(*((_QWORD *)this - 5)
                                                                                             + 72LL);
  if ( v7 == CImmersiveMode::IsDesktopVisibleInternal )
    IsDesktopVisibleInternal = CImmersiveMode::IsDesktopVisibleInternal(v6, a2, a3);
  else
    IsDesktopVisibleInternal = v7(v6, a2, a3);
  v9 = IsDesktopVisibleInternal;
  ReleaseSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  return v9;
}
