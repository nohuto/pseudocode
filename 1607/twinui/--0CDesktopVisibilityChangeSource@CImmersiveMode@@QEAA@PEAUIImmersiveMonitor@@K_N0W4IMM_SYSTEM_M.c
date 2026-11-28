/*
 * XREFs of ??0CDesktopVisibilityChangeSource@CImmersiveMode@@QEAA@PEAUIImmersiveMonitor@@K_N0W4IMM_SYSTEM_MODE@@@Z @ 0x180195424
 * Callers:
 *     ?_RegisterDesktopVisibilitySource@CImmersiveMode@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x1800B74B4 (-_RegisterDesktopVisibilitySource@CImmersiveMode@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     SHIsSameObject @ 0x18000B63C (SHIsSameObject.c)
 *     ?SetWindowBand@CPrivilegedPresentationOperations@@EEAAJPEAUHWND__@@0K@Z @ 0x18006E7C0 (-SetWindowBand@CPrivilegedPresentationOperations@@EEAAJPEAUHWND__@@0K@Z.c)
 *     ?UpdateActivationFilter@CDesktopVisibilityChangeSource@CImmersiveMode@@QEAAXW4IMM_SYSTEM_MODE@@@Z @ 0x1801952F4 (-UpdateActivationFilter@CDesktopVisibilityChangeSource@CImmersiveMode@@QEAAXW4IMM_SYSTEM_MODE@@@.c)
 *     ?MonitorRectChanged@CDesktopVisibilityChangeSource@CImmersiveMode@@QEAAXXZ @ 0x18019539C (-MonitorRectChanged@CDesktopVisibilityChangeSource@CImmersiveMode@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveMode::CDesktopVisibilityChangeSource::CDesktopVisibilityChangeSource(
        __int64 a1,
        struct IUnknown *a2,
        int a3,
        char a4,
        struct IUnknown *a5,
        int a6)
{
  HWND v10; // rdi
  CPrivilegedPresentationOperations *Ptr; // rcx
  __int64 (__fastcall *v12)(CPrivilegedPresentationOperations *, HWND, HWND, unsigned int); // rax
  int v13; // eax

  *(_QWORD *)a1 = a2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)a1);
  *(_DWORD *)(a1 + 8) = a3;
  *(_BYTE *)(a1 + 12) = a4;
  *(_BYTE *)(a1 + 14) = 0;
  v10 = (HWND)SHCreateWorkerWindowW(
                CImmersiveMode::CDesktopVisibilityChangeSource::s_ActivationFilterWndProc,
                0LL,
                0LL,
                0LL,
                0LL,
                0LL);
  if ( v10 )
  {
    Ptr = (CPrivilegedPresentationOperations *)CApplicationManagerUtility::g_pIAMGlobals[15].Ptr;
    v12 = *(__int64 (__fastcall **)(CPrivilegedPresentationOperations *, HWND, HWND, unsigned int))(*(_QWORD *)Ptr + 32LL);
    if ( v12 == CPrivilegedPresentationOperations::SetWindowBand )
      v13 = CPrivilegedPresentationOperations::SetWindowBand(Ptr, v10, 0LL, 0xCu);
    else
      v13 = v12(Ptr, v10, 0LL, 12u);
    if ( v13 < 0 )
    {
      DestroyWindow(v10);
      v10 = 0LL;
    }
  }
  *(_QWORD *)(a1 + 16) = v10;
  *(_BYTE *)(a1 + 13) = (unsigned int)SHIsSameObject(a2, a5) != 0;
  CImmersiveMode::CDesktopVisibilityChangeSource::MonitorRectChanged((HWND *)a1);
  CImmersiveMode::CDesktopVisibilityChangeSource::UpdateActivationFilter(a1, a6);
  return a1;
}
