/*
 * XREFs of ??_E?$CDelayedOperation@V_lambda_9f5e0378c1f80d1f3850aec2e7057c94_@@@CDelayIAMOperations@@UEAAPEAXI@Z @ 0x18000A830
 * Callers:
 *     ?OnMessage@CApplicationManager@@UEAA_JI_K_JPEA_N@Z @ 0x18007B700 (-OnMessage@CApplicationManager@@UEAA_JI_K_JPEA_N@Z.c)
 *     ?s_SpecialMsgWndProc@CIAMSpecialWindowBase@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800BEA70 (-s_SpecialMsgWndProc@CIAMSpecialWindowBase@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _lambda_9f5e0378c1f80d1f3850aec2e7057c94_::__lambda_9f5e0378c1f80d1f3850aec2e7057c94_ @ 0x18000A7DC (_lambda_9f5e0378c1f80d1f3850aec2e7057c94_--__lambda_9f5e0378c1f80d1f3850aec2e7057c94_.c)
 */

_QWORD *__fastcall CDelayIAMOperations::CDelayedOperation<_lambda_9f5e0378c1f80d1f3850aec2e7057c94_>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  lambda_9f5e0378c1f80d1f3850aec2e7057c94_::__lambda_9f5e0378c1f80d1f3850aec2e7057c94_((__int64)(a1 + 2));
  *a1 = &CDelayIAMOperations::COperation::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
