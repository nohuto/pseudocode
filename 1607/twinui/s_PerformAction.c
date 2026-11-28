/*
 * XREFs of s_PerformAction @ 0x1804D326C
 * Callers:
 *     ?Invoke@?$SettingsInvokeHelper@V_lambda_b5abd7ae5b9570bcb9fa457126bda3c2_@@@@UEAAXPEAUIPopupBase@@@Z @ 0x1804D3250 (-Invoke@-$SettingsInvokeHelper@V_lambda_b5abd7ae5b9570bcb9fa457126bda3c2_@@@@UEAAXPEAUIPopupBase.c)
 * Callees:
 *     Template_q @ 0x18006E17C (Template_q.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall s_PerformAction(__int64 a1, int a2, int a3, __int64 a4)
{
  _QWORD *v8; // rax
  int v9; // ebx
  void *v10; // rdi

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &Accounts_Launch_ProviderCommand_Start, a2);
  v8 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = 0;
  v10 = v8;
  if ( v8 )
  {
    *v8 = a1;
    *((_DWORD *)v8 + 3) = a2;
    *((_BYTE *)v8 + 8) = a3 == 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 296LL))(a4);
    if ( !QueueUserWorkItem(
            (LPTHREAD_START_ROUTINE)lambda_99b263c518896dc3213988a25da892be_::_lambda_invoker_cdecl_,
            v10,
            0) )
    {
      v9 = -2147467259;
      operator delete(v10);
    }
  }
  else
  {
    v9 = -2147024882;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &Accounts_Launch_ProviderCommand_Stop, v9);
}
