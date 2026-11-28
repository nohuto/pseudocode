/*
 * XREFs of ?UpdateActivationFilter@CDesktopVisibilityChangeSource@CImmersiveMode@@QEAAXW4IMM_SYSTEM_MODE@@@Z @ 0x1801952F4
 * Callers:
 *     ?_OnLauncherVisibilityChanged@CImmersiveMode@@AEAAXXZ @ 0x1800B7050 (-_OnLauncherVisibilityChanged@CImmersiveMode@@AEAAXXZ.c)
 *     ?_HandleDesktopVisibilityChange@CImmersiveMode@@AEAAXPEAUIImmersiveMonitor@@_N1@Z @ 0x1800B72F0 (-_HandleDesktopVisibilityChange@CImmersiveMode@@AEAAXPEAUIImmersiveMonitor@@_N1@Z.c)
 *     ?HandleActivation@CImmersiveMode@@UEAAJW4ZBID@@@Z @ 0x1800B7FB0 (-HandleActivation@CImmersiveMode@@UEAAJW4ZBID@@@Z.c)
 *     ??0CDesktopVisibilityChangeSource@CImmersiveMode@@QEAA@PEAUIImmersiveMonitor@@K_N0W4IMM_SYSTEM_MODE@@@Z @ 0x180195424 (--0CDesktopVisibilityChangeSource@CImmersiveMode@@QEAA@PEAUIImmersiveMonitor@@K_N0W4IMM_SYSTEM_M.c)
 * Callees:
 *     ?SetActivationFilter@CPrivilegedDesktopOperations@@EEAAJPEAUHWND__@@H@Z @ 0x1800613B0 (-SetActivationFilter@CPrivilegedDesktopOperations@@EEAAJPEAUHWND__@@H@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ldddd @ 0x1802967DC (WPP_SF_ldddd.c)
 */

void __fastcall CImmersiveMode::CDesktopVisibilityChangeSource::UpdateActivationFilter(__int64 a1, int a2)
{
  __int64 v2; // r8
  unsigned __int8 v4; // di
  PSRWLOCK v5; // rax
  HWND v6; // rdx
  CPrivilegedDesktopOperations *Ptr; // rcx
  __int64 (__fastcall *v8)(CPrivilegedDesktopOperations *, HWND, unsigned int); // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  tagRECT Rect; // [rsp+40h] [rbp-28h] BYREF

  v2 = 0LL;
  v4 = !a2 && (!*(_BYTE *)(a1 + 12) || *(_BYTE *)(a1 + 13));
  if ( v4 != *(_BYTE *)(a1 + 14) )
  {
    v5 = CApplicationManagerUtility::g_pIAMGlobals;
    v6 = *(HWND *)(a1 + 16);
    *(_BYTE *)(a1 + 14) = v4;
    LOBYTE(v2) = v4 != 0;
    Ptr = (CPrivilegedDesktopOperations *)v5[14].Ptr;
    v8 = *(__int64 (__fastcall **)(CPrivilegedDesktopOperations *, HWND, unsigned int))(*(_QWORD *)Ptr + 48LL);
    if ( v8 == CPrivilegedDesktopOperations::SetActivationFilter )
      CPrivilegedDesktopOperations::SetActivationFilter(Ptr, v6, v2);
    else
      v8(Ptr, v6, v2);
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      GetWindowRect(*(HWND *)(a1 + 16), &Rect);
      if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        WPP_SF_ldddd(*((_QWORD *)WPP_GLOBAL_Control + 2), v9, v10, v4, Rect.left, Rect.top, Rect.right, Rect.bottom);
    }
  }
}
