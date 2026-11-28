/*
 * XREFs of ??_G?$CDelayedOperation@V_lambda_962fc89a5bac582bde0e3fc2d93f2aaa_@@@CDelayIAMOperations@@UEAAPEAXI@Z @ 0x18006BF30
 * Callers:
 *     ?OnMessage@CApplicationManager@@UEAA_JI_K_JPEA_N@Z @ 0x18007B700 (-OnMessage@CApplicationManager@@UEAA_JI_K_JPEA_N@Z.c)
 *     ?s_SpecialMsgWndProc@CIAMSpecialWindowBase@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800BEA70 (-s_SpecialMsgWndProc@CIAMSpecialWindowBase@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall CDelayIAMOperations::CDelayedOperation<_lambda_962fc89a5bac582bde0e3fc2d93f2aaa_>::`scalar deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &CDelayIAMOperations::COperation::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
