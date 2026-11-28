/*
 * XREFs of s_PerformAction_1 @ 0x1805A10B8
 * Callers:
 *     ?Invoke@?$SettingsInvokeHelper@V_lambda_88a6977712dec9da7c3c3192d16fd94b_@@@@UEAAXPEAUIPopupBase@@@Z @ 0x1805A10A0 (-Invoke@-$SettingsInvokeHelper@V_lambda_88a6977712dec9da7c3c3192d16fd94b_@@@@UEAAXPEAUIPopupBase.c)
 * Callees:
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall s_PerformAction_1(__int64 a1, int a2, __int64 a3)
{
  int v4; // ebx
  _QWORD *v6; // rax
  void *v7; // rdi

  v4 = a2;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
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
    if ( QueueUserWorkItem((LPTHREAD_START_ROUTINE)lambda_b099ec94403ac89cf5f2863005a9b0b3_::_helper_func_cdecl_, v7, 0) )
    {
      v4 = 0;
      goto LABEL_10;
    }
    v4 = -2147467259;
  }
  operator delete(v7);
LABEL_10:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &Settings_Launch_SettingsCommand_Stop, v4);
}
