/*
 * XREFs of ?_ActivateIamSpecialWindow@CApplicationManager@@AEAAJXZ @ 0x18000E480
 * Callers:
 *     ??R?$CDelayedOperation@V_lambda_9f5e0378c1f80d1f3850aec2e7057c94_@@@CDelayIAMOperations@@UEAAXXZ @ 0x18000A8E0 (--R-$CDelayedOperation@V_lambda_9f5e0378c1f80d1f3850aec2e7057c94_@@@CDelayIAMOperations@@UEAAXXZ.c)
 *     ?SwitchToDesktopOnMonitor@CApplicationManager@@UEAAJPEAUIImmersiveMonitor@@W4IAM_DESKTOP_SWITCH_OPTION@@@Z @ 0x18000E1D0 (-SwitchToDesktopOnMonitor@CApplicationManager@@UEAAJPEAUIImmersiveMonitor@@W4IAM_DESKTOP_SWITCH_.c)
 * Callees:
 *     ?_ValidateCallerUiContextForDesktopSwitch@CApplicationManager@@AEAAJXZ @ 0x18000E4F0 (-_ValidateCallerUiContextForDesktopSwitch@CApplicationManager@@AEAAJXZ.c)
 *     ?CanChangeForeground@@YAJXZ @ 0x18000FCEC (-CanChangeForeground@@YAJXZ.c)
 *     ?SetForegroundWindow@CApplicationManagerUtility@@YAJPEAUHWND__@@@Z @ 0x180041F84 (-SetForegroundWindow@CApplicationManagerUtility@@YAJPEAUHWND__@@@Z.c)
 *     ?GetWindow@CIAMSpecialWindowBase@@UEBAPEAUHWND__@@XZ @ 0x1800BF590 (-GetWindow@CIAMSpecialWindowBase@@UEBAPEAUHWND__@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

signed int __fastcall CApplicationManager::_ActivateIamSpecialWindow(CIAMSpecialWindowBase **this)
{
  signed int result; // eax
  CIAMSpecialWindowBase *v3; // rcx
  __int64 (*v4)(void); // rax
  CApplicationManagerUtility *Window; // rax
  HWND v6; // rdx

  result = CApplicationManager::_ValidateCallerUiContextForDesktopSwitch((CApplicationManager *)this);
  if ( result >= 0 )
  {
    result = CanChangeForeground();
    if ( result >= 0 )
    {
      v3 = this[86];
      v4 = *(__int64 (**)(void))(*(_QWORD *)v3 + 24LL);
      if ( (char *)v4 == (char *)CIAMSpecialWindowBase::GetWindow )
        Window = (CApplicationManagerUtility *)CIAMSpecialWindowBase::GetWindow(v3);
      else
        Window = (CApplicationManagerUtility *)v4();
      result = CApplicationManagerUtility::SetForegroundWindow(Window, v6);
      if ( result >= 0 )
      {
        if ( AllowSetForegroundWindow(0xFFFFFFFF) )
        {
          return 0;
        }
        else
        {
          result = GetLastError();
          if ( result > 0 )
            return (unsigned __int16)result | 0x80070000;
        }
      }
    }
  }
  return result;
}
