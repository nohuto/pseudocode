/*
 * XREFs of ?GetTitleBar@CApplicationFrameWrapper@@UEAAJPEAPEAUIApplicationFrameTitleBar@@@Z @ 0x1800BD900
 * Callers:
 *     ?OnTitleBarHitTestVisualUpdated@CApplicationManager@@UEAAJPEAUHWND__@@@Z @ 0x18000CD50 (-OnTitleBarHitTestVisualUpdated@CApplicationManager@@UEAAJPEAUHWND__@@@Z.c)
 *     ?OnTitleBarDrawnByAppUpdated@CApplicationManager@@UEAAJPEAUHWND__@@@Z @ 0x18000CE30 (-OnTitleBarDrawnByAppUpdated@CApplicationManager@@UEAAJPEAUHWND__@@@Z.c)
 *     ?OnTitleBarColorUpdated@CApplicationManager@@UEAAJPEAUHWND__@@@Z @ 0x18000CF10 (-OnTitleBarColorUpdated@CApplicationManager@@UEAAJPEAUHWND__@@@Z.c)
 *     _lambda_4dbb30731e1cb4b517ffd4972428404c_::operator() @ 0x1800BE8C8 (_lambda_4dbb30731e1cb4b517ffd4972428404c_--operator().c)
 *     _lambda_fabf64ac57126d8e8520fba41ac70454_::operator() @ 0x18012EFD4 (_lambda_fabf64ac57126d8e8520fba41ac70454_--operator().c)
 *     ?Invoke@?$CAsyncCallbackWithLambda@V_lambda_8e616b3fe271a175255dafacf66255eb_@@@@UEAAJJ@Z @ 0x180193220 (-Invoke@-$CAsyncCallbackWithLambda@V_lambda_8e616b3fe271a175255dafacf66255eb_@@@@UEAAJJ@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CApplicationFrameWrapper::GetTitleBar(
        CApplicationFrameWrapper *this,
        struct IApplicationFrameTitleBar **a2)
{
  __int64 v4; // rcx

  v4 = *((_QWORD *)this + 12);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  *a2 = (struct IApplicationFrameTitleBar *)*((_QWORD *)this + 12);
  return 0LL;
}
