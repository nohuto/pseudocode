/*
 * XREFs of ?Show@CFrameApplicationPresentation@@UEAAJXZ @ 0x1800BBD70
 * Callers:
 *     ?_SetPos_ShowApplication@CImmersiveApp@@AEAAXPEAUIApplicationViewPosition@@QEBUAPPLICATION_VIEW_DATA_UPDATE@@W4POSITION_APP_WINDOWS@@_N@Z @ 0x180095E74 (-_SetPos_ShowApplication@CImmersiveApp@@AEAAXPEAUIApplicationViewPosition@@QEBUAPPLICATION_VIEW_.c)
 * Callees:
 *     ??$_AddTaskToQueue@V_lambda_d7e8f2be42fd64d2c7dbd0237222ced7_@@@CFrameApplicationPresentation@@AEAAJV_lambda_d7e8f2be42fd64d2c7dbd0237222ced7_@@@Z @ 0x180036A1C (--$_AddTaskToQueue@V_lambda_d7e8f2be42fd64d2c7dbd0237222ced7_@@@CFrameApplicationPresentation@@A.c)
 *     ?SetShellCloak@CPrivilegedPresentationOperations@@EEAAJPEAUHWND__@@W4_SET_SHELL_CLOAK@@@Z @ 0x18006E4A0 (-SetShellCloak@CPrivilegedPresentationOperations@@EEAAJPEAUHWND__@@W4_SET_SHELL_CLOAK@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFrameApplicationPresentation::Show(CFrameApplicationPresentation *this)
{
  HWND v2; // rdx
  PVOID Ptr; // rcx
  __int64 (__fastcall *v4)(__int64, HWND, int); // rax

  if ( !*((_BYTE *)this + 44) )
  {
    if ( *((_DWORD *)this + 36) )
    {
      CFrameApplicationPresentation::_AddTaskToQueue<_lambda_d7e8f2be42fd64d2c7dbd0237222ced7_>(this, (__int64)this);
    }
    else
    {
      v2 = (HWND)*((_QWORD *)this + 10);
      Ptr = CApplicationManagerUtility::g_pIAMGlobals[15].Ptr;
      v4 = *(__int64 (__fastcall **)(__int64, HWND, int))(*(_QWORD *)Ptr + 24LL);
      if ( v4 == CPrivilegedPresentationOperations::SetShellCloak )
        CPrivilegedPresentationOperations::SetShellCloak((__int64)Ptr, v2, 0);
      else
        v4((__int64)Ptr, v2, 0);
    }
    *((_BYTE *)this + 44) = 1;
  }
  return 0LL;
}
