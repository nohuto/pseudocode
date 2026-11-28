/*
 * XREFs of s_PerformAction @ 0x180468D3C
 * Callers:
 *     ?Invoke@?$SettingsInvokeHelper@V_lambda_e87b0c659c5281fe00c72633d5178e28_@@@@UEAAXPEAUIPopupBase@@@Z @ 0x180468D20 (-Invoke@-$SettingsInvokeHelper@V_lambda_e87b0c659c5281fe00c72633d5178e28_@@@@UEAAXPEAUIPopupBase.c)
 * Callees:
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall s_PerformAction(__int64 a1, int a2, int a3, __int64 a4)
{
  _QWORD *v8; // rax
  int v9; // edi
  void *v10; // rsi

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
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
            (LPTHREAD_START_ROUTINE)lambda_ce639a198f924a4644235003bff5b290_::_helper_func_cdecl_,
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
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &Accounts_Launch_ProviderCommand_Stop, v9);
}
