/*
 * XREFs of Microsoft::WRL::Details::InvokeHelper_IPopupEventHandler__lambda_b47fd5881307f3fe2671ca6d93019721__1_1_::InvokeHelper_IPopupEventHandler__lambda_b47fd5881307f3fe2671ca6d93019721__1_1_ @ 0x1803F6B74
 * Callers:
 *     ??$Callback@UIPopupEventHandler@@VCWakeUI@@PEAUIPopupWindow@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupEventHandler@@@01@PEAVCWakeUI@@P83@EAAJPEAUIPopupWindow@@@Z@Z @ 0x1803F6A3C (--$Callback@UIPopupEventHandler@@VCWakeUI@@PEAUIPopupWindow@@@WRL@Microsoft@@YA-AV-$ComPtr@UIPop.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper_IPopupEventHandler__lambda_b47fd5881307f3fe2671ca6d93019721__1_1_::InvokeHelper_IPopupEventHandler__lambda_b47fd5881307f3fe2671ca6d93019721__1_1_(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // xmm1_8
  __int64 result; // rax

  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_OWORD *)(a1 + 16) = *(_OWORD *)a2;
  v4 = *(_QWORD *)(a2 + 16);
  *(_QWORD *)a1 = &off_18051E990;
  result = a1;
  *(_QWORD *)(a1 + 32) = v4;
  return result;
}
