/*
 * XREFs of ??R?$CDelayedOperation@V_lambda_27d5c6bd3555df46180c2775e5ad1d68_@@@CDelayIAMOperations@@UEAAXXZ @ 0x18006BF60
 * Callers:
 *     ?OnMessage@CApplicationManager@@UEAA_JI_K_JPEA_N@Z @ 0x18007B700 (-OnMessage@CApplicationManager@@UEAA_JI_K_JPEA_N@Z.c)
 *     ?s_SpecialMsgWndProc@CIAMSpecialWindowBase@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800BEA70 (-s_SpecialMsgWndProc@CIAMSpecialWindowBase@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?OnShellHookMessage@CApplicationManager@@UEAAJ_K_J@Z @ 0x18007E6F0 (-OnShellHookMessage@CApplicationManager@@UEAAJ_K_J@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

int __fastcall CDelayIAMOperations::CDelayedOperation<_lambda_27d5c6bd3555df46180c2775e5ad1d68_>::operator()(
        __int64 a1)
{
  __int64 v1; // rbx
  HWND ForegroundWindow; // rax
  CApplicationManager *v4; // rcx
  int (*v5)(CApplicationManager *__hidden, unsigned __int64, __int64); // rax

  v1 = *(_QWORD *)(a1 + 24);
  ForegroundWindow = GetForegroundWindow();
  if ( ForegroundWindow == (HWND)v1 )
  {
    v4 = (CApplicationManager *)(*(_QWORD *)(a1 + 16) + 128LL);
    v5 = *(int (**)(CApplicationManager *__hidden, unsigned __int64, __int64))(*(_QWORD *)v4 + 24LL);
    if ( v5 == CApplicationManager::OnShellHookMessage )
      LODWORD(ForegroundWindow) = CApplicationManager::OnShellHookMessage(v4, 0x13uLL, v1);
    else
      LODWORD(ForegroundWindow) = ((__int64 (__fastcall *)(CApplicationManager *, __int64, __int64))v5)(v4, 19LL, v1);
  }
  return (int)ForegroundWindow;
}
