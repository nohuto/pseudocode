/*
 * XREFs of ?_UpdateFallbackWindow@CImmersiveMode@@AEAAXXZ @ 0x1800B6F90
 * Callers:
 *     ?_HandleDesktopVisibilityChange@CImmersiveMode@@AEAAXPEAUIImmersiveMonitor@@_N1@Z @ 0x1800B72F0 (-_HandleDesktopVisibilityChange@CImmersiveMode@@AEAAXPEAUIImmersiveMonitor@@_N1@Z.c)
 *     ?HandleActivation@CImmersiveMode@@UEAAJW4ZBID@@@Z @ 0x1800B7FB0 (-HandleActivation@CImmersiveMode@@UEAAJW4ZBID@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CImmersiveMode::_UpdateFallbackWindow(CImmersiveMode *this)
{
  bool v1; // zf
  __int64 v2; // rcx
  __int64 v3; // rdx
  void (__fastcall *v4)(__int64, __int64); // rax

  v1 = *((_DWORD *)this + 72) == 1;
  v2 = *((_QWORD *)this + 37);
  v3 = (unsigned int)v1 + 1;
  v4 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 48LL);
  if ( (char *)v4 == (char *)CFallbackWindow::SetFallbackForeground )
    CFallbackWindow::SetFallbackForeground(v2, v3);
  else
    v4(v2, v3);
}
