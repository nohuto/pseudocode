/*
 * XREFs of s_PerformAction_1 @ 0x1805B6818
 * Callers:
 *     ?Invoke@?$SettingsInvokeHelper@V_lambda_a393e406126a96f48ceac14d37fa5838_@@@@UEAAXPEAUIPopupBase@@@Z @ 0x1805B6800 (-Invoke@-$SettingsInvokeHelper@V_lambda_a393e406126a96f48ceac14d37fa5838_@@@@UEAAXPEAUIPopupBase.c)
 * Callees:
 *     Template_q @ 0x18006E17C (Template_q.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall s_PerformAction_1(__int64 a1, int a2, __int64 a3)
{
  int v4; // ebx
  _QWORD *v6; // rax
  void *v7; // rdi

  v4 = a2;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &Settings_Launch_SettingsCommand_Start, a2);
  _InterlockedOr64((volatile signed __int64 *)&CSettingsSqm::_sPaneUsage, 0x80000uLL);
  v6 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( !v6 )
  {
    v4 = -2147024882;
    goto LABEL_10;
  }
  *v6 = a1;
  *((_DWORD *)v6 + 2) = v4;
  if ( v4 >= 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 296LL))(a3);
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
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &Settings_Launch_SettingsCommand_Stop, v4);
}
