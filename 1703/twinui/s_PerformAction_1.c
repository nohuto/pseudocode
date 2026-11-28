/*
 * XREFs of s_PerformAction_1 @ 0x1804EE860
 * Callers:
 *     SettingsInvokeHelper__lambda_a393e406126a96f48ceac14d37fa5838___::Invoke @ 0x1804EE850 (SettingsInvokeHelper__lambda_a393e406126a96f48ceac14d37fa5838___--Invoke.c)
 * Callees:
 *     Template_q @ 0x1800818DC (Template_q.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall s_PerformAction_1(HWND__ *hwndApplication, unsigned int uiCommandIndex, IPopupBase *pOwner)
{
  signed int v4; // ebx
  _QWORD *v6; // rax
  void *v7; // rdi

  v4 = uiCommandIndex;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &Settings_Launch_SettingsCommand_Start, uiCommandIndex);
  _InterlockedOr64((volatile signed __int64 *)&CSettingsSqm::_sPaneUsage, 0x80000uLL);
  v6 = operator new(0x10uLL, &std::nothrow);
  v7 = v6;
  if ( !v6 )
  {
    v4 = -2147024882;
    goto LABEL_10;
  }
  *v6 = hwndApplication;
  *((_DWORD *)v6 + 2) = v4;
  if ( v4 >= 0 )
  {
    pOwner->Destroy(pOwner);
    if ( QueueUserWorkItem(
           (LPTHREAD_START_ROUTINE)lambda_6f45f8e01879f495a469a0c198ae1519_::_lambda_invoker_cdecl_,
           v7,
           0) )
    {
      v4 = 0;
      goto LABEL_10;
    }
    v4 = -2147467259;
  }
  operator delete(v7);
LABEL_10:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &Settings_Launch_SettingsCommand_Stop, v4);
}
