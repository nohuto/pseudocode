/*
 * XREFs of s_PerformAction_0 @ 0x1804691D8
 * Callers:
 *     ?Invoke@?$SettingsInvokeHelper@V_lambda_d10a2903c0b00ef38e563a9b5c2784a9_@@@@UEAAXPEAUIPopupBase@@@Z @ 0x1804691C0 (-Invoke@-$SettingsInvokeHelper@V_lambda_d10a2903c0b00ef38e563a9b5c2784a9_@@@@UEAAXPEAUIPopupBase.c)
 * Callees:
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

ULONG __fastcall s_PerformAction_0(__int64 a1, int a2, __int64 a3)
{
  _QWORD *v6; // rax
  int v7; // edi
  void *v8; // rbx
  ULONG result; // eax

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &Accounts_Launch_Command_Start, a2);
  v6 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = 0;
  v8 = v6;
  if ( v6 )
  {
    *v6 = a1;
    *((_DWORD *)v6 + 2) = a2;
    if ( !QueueUserWorkItem(
            (LPTHREAD_START_ROUTINE)lambda_6aa20c18d8530eec64001c41aaa4c9e0_::_helper_func_cdecl_,
            v6,
            0) )
    {
      v7 = -2147467259;
      operator delete(v8);
    }
  }
  else
  {
    v7 = -2147024882;
  }
  result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 296LL))(a3);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    return Template_q(Microsoft_Windows_Immersive_ShellHandle, &Accounts_Launch_Command_Stop, v7);
  return result;
}
