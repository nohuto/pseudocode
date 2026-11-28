/*
 * XREFs of ?ExecuteOperation@CDelayIAMOperations@@QEAAXK@Z @ 0x180108BB8
 * Callers:
 *     ?OnMessage@CApplicationManager@@UEAA_JI_K_JPEA_N@Z @ 0x18007B700 (-OnMessage@CApplicationManager@@UEAA_JI_K_JPEA_N@Z.c)
 *     ?s_SpecialMsgWndProc@CIAMSpecialWindowBase@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800BEA70 (-s_SpecialMsgWndProc@CIAMSpecialWindowBase@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??_G?$CDelayedOperation@V_lambda_60c2f981093454724624d0d77ccfa9da_@@@CDelayIAMOperations@@UEAAPEAXI@Z @ 0x18000A4A0 (--_G-$CDelayedOperation@V_lambda_60c2f981093454724624d0d77ccfa9da_@@@CDelayIAMOperations@@UEAAPE.c)
 *     ??R?$CDelayedOperation@V_lambda_60c2f981093454724624d0d77ccfa9da_@@@CDelayIAMOperations@@UEAAXXZ @ 0x18006BF00 (--R-$CDelayedOperation@V_lambda_60c2f981093454724624d0d77ccfa9da_@@@CDelayIAMOperations@@UEAAXXZ.c)
 *     ?RemoveOperation@CDelayIAMOperations@@QEAAPEAVCOperation@1@K@Z @ 0x180108624 (-RemoveOperation@CDelayIAMOperations@@QEAAPEAVCOperation@1@K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDelayIAMOperations::ExecuteOperation(CDelayIAMOperations *this, int a2)
{
  struct CDelayIAMOperations::COperation *v2; // rax
  struct CDelayIAMOperations::COperation *v3; // rbx
  __int64 (__fastcall *v4)(__int64); // rax
  _QWORD *(__fastcall *v5)(struct CDelayIAMOperations::COperation *, char); // rax

  v2 = CDelayIAMOperations::RemoveOperation(this, a2);
  v3 = v2;
  if ( v2 )
  {
    v4 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL);
    if ( v4 == CDelayIAMOperations::CDelayedOperation<_lambda_60c2f981093454724624d0d77ccfa9da_>::operator() )
      CDelayIAMOperations::CDelayedOperation<_lambda_60c2f981093454724624d0d77ccfa9da_>::operator()((__int64)v3);
    else
      v4((__int64)v3);
    v5 = **(_QWORD *(__fastcall ***)(struct CDelayIAMOperations::COperation *, char))v3;
    if ( (char *)v5 == (char *)CDelayIAMOperations::CDelayedOperation<_lambda_60c2f981093454724624d0d77ccfa9da_>::`scalar deleting destructor' )
      CDelayIAMOperations::CDelayedOperation<_lambda_60c2f981093454724624d0d77ccfa9da_>::`scalar deleting destructor'(
        v3,
        1);
    else
      v5(v3, 1);
  }
}
