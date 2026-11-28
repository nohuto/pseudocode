/*
 * XREFs of s_PerformAction_0 @ 0x1804D36A8
 * Callers:
 *     ?Invoke@?$SettingsInvokeHelper@V_lambda_c10328902b2b2aa80269a2088dbf7fc4_@@@@UEAAXPEAUIPopupBase@@@Z @ 0x1804D3690 (-Invoke@-$SettingsInvokeHelper@V_lambda_c10328902b2b2aa80269a2088dbf7fc4_@@@@UEAAXPEAUIPopupBase.c)
 * Callees:
 *     Template_q @ 0x18006E17C (Template_q.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

ULONG __fastcall s_PerformAction_0(__int64 a1, int a2, __int64 a3)
{
  _QWORD *v6; // rax
  int v7; // ebx
  void *v8; // rdi
  ULONG result; // eax

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &Accounts_Launch_Command_Start, a2);
  v6 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = 0;
  v8 = v6;
  if ( v6 )
  {
    *v6 = a1;
    *((_DWORD *)v6 + 2) = a2;
    if ( !QueueUserWorkItem(
            (LPTHREAD_START_ROUTINE)lambda_bd572a2143a146bab4e8a2323a970ffb_::_lambda_invoker_cdecl_,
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
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    return Template_q(Microsoft_Windows_Immersive_ShellHandle, &Accounts_Launch_Command_Stop, v7);
  return result;
}
