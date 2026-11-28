/*
 * XREFs of s_PerformAction_0 @ 0x1803EB7A0
 * Callers:
 *     SettingsInvokeHelper__lambda_c10328902b2b2aa80269a2088dbf7fc4___::Invoke @ 0x1803EB790 (SettingsInvokeHelper__lambda_c10328902b2b2aa80269a2088dbf7fc4___--Invoke.c)
 * Callees:
 *     Template_q @ 0x1800818DC (Template_q.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall s_PerformAction_0(HWND__ *hwndApplication, unsigned int uiIndex, IPopupBase *pOwner)
{
  _QWORD *v6; // rax
  unsigned int v7; // ebx
  void *v8; // rdi

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &Accounts_Launch_Command_Start, uiIndex);
  v6 = operator new(0x10uLL, &std::nothrow);
  v7 = 0;
  v8 = v6;
  if ( v6 )
  {
    *v6 = hwndApplication;
    *((_DWORD *)v6 + 2) = uiIndex;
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
  pOwner->Destroy(pOwner);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &Accounts_Launch_Command_Stop, v7);
}
