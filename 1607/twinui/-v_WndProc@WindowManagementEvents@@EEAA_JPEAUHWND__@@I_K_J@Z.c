/*
 * XREFs of ?v_WndProc@WindowManagementEvents@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800FE9A0
 * Callers:
 *     ?s_WndProcBase@?$CWRLImpWndProc@VWindowManagementEvents@@@@KA_JPEAUHWND__@@I_K_J@Z @ 0x1800FE830 (-s_WndProcBase@-$CWRLImpWndProc@VWindowManagementEvents@@@@KA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?OnShellWindowManagementCallout@WindowManagementEvents@@AEAA_JQEAU_SHELL_WINDOWMANAGEMENT_CALLOUT_INFO@@@Z @ 0x180066438 (-OnShellWindowManagementCallout@WindowManagementEvents@@AEAA_JQEAU_SHELL_WINDOWMANAGEMENT_CALLOU.c)
 *     ?OnShellWindowManagementNotify@WindowManagementEvents@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_INFO@@@Z @ 0x1800FEB0C (-OnShellWindowManagementNotify@WindowManagementEvents@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_I.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

LRESULT __fastcall WindowManagementEvents::v_WndProc(
        WindowManagementEvents *this,
        HWND a2,
        UINT a3,
        WPARAM a4,
        const struct _SHELL_WINDOWMANAGEMENT_NOTIFY_INFO *lParam)
{
  __int64 v6; // rdx

  if ( !WindowManagementEvents::s_foregroundControl )
    return DefWindowProcW(a2, a3, a4, (LPARAM)lParam);
  if ( a3 != 833 )
  {
    if ( a3 == 834 )
    {
      WindowManagementEvents::OnShellWindowManagementNotify((WindowManagementEvents *)((char *)this - 88), lParam);
      return 0LL;
    }
    if ( a3 == 835 )
    {
      v6 = *((_QWORD *)this + 1);
      if ( v6 )
        (*(void (__fastcall **)(CTrustedComponentForegroundControl *, __int64, __int64))(*(_QWORD *)WindowManagementEvents::s_foregroundControl
                                                                                       + 56LL))(
          WindowManagementEvents::s_foregroundControl,
          v6,
          1LL);
      return 0LL;
    }
    return DefWindowProcW(a2, a3, a4, (LPARAM)lParam);
  }
  return WindowManagementEvents::OnShellWindowManagementCallout((WindowManagementEvents *)((char *)this - 88), lParam);
}
