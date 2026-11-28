/*
 * XREFs of s_PerformAction @ 0x1803EB394
 * Callers:
 *     SettingsInvokeHelper__lambda_b5abd7ae5b9570bcb9fa457126bda3c2___::Invoke @ 0x1803EB380 (SettingsInvokeHelper__lambda_b5abd7ae5b9570bcb9fa457126bda3c2___--Invoke.c)
 * Callees:
 *     Template_q @ 0x1800818DC (Template_q.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall s_PerformAction(
        HWND__ *hwndApplication,
        unsigned int uiIndex,
        ACCOUNT_CMD_TYPE eType,
        IPopupBase *pOwner)
{
  _QWORD *v8; // rax
  unsigned int v9; // ebx
  void *v10; // rdi

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &Accounts_Launch_ProviderCommand_Start, uiIndex);
  v8 = operator new(0x10uLL, &std::nothrow);
  v9 = 0;
  v10 = v8;
  if ( v8 )
  {
    *v8 = hwndApplication;
    *((_DWORD *)v8 + 3) = uiIndex;
    *((_BYTE *)v8 + 8) = eType == AT_NONE;
    pOwner->Destroy(pOwner);
    if ( !QueueUserWorkItem(lambda_99b263c518896dc3213988a25da892be_::_lambda_invoker_cdecl_, v10, 0) )
    {
      v9 = -2147467259;
      operator delete(v10);
    }
  }
  else
  {
    v9 = -2147024882;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &Accounts_Launch_ProviderCommand_Stop, v9);
}
