/*
 * XREFs of ??$Callback@UIPopupEventHandler@@VCAutoPlayHandlerChooser@@PEAUIPopupWindow@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupEventHandler@@@01@PEAVCAutoPlayHandlerChooser@@P83@EAAJPEAUIPopupWindow@@@Z@Z @ 0x1802E0EE0
 * Callers:
 *     ?_CreateFlyout@CAutoPlayHandlerChooser@@AEAAJXZ @ 0x1802E468C (-_CreateFlyout@CAutoPlayHandlerChooser@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x18027E348 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@VNil@Details@23@V.c)
 */

_QWORD *__fastcall Microsoft::WRL::Callback<IPopupEventHandler,CAutoPlayHandlerChooser,IPopupWindow *>(
        _QWORD *a1,
        __int64 a2)
{
  _QWORD *v4; // rdi
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  _QWORD *result; // rax

  v4 = 0LL;
  v5 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)v5);
    v6[2] = a2;
    *v6 = &`Microsoft::WRL::Callback<IPopupEventHandler,CAutoPlayHandlerChooser,IPopupWindow *>'::`2'::ComObject::`vftable';
    v4 = v6;
    v6[3] = CAutoPlayHandlerChooser::OnDismiss;
  }
  result = a1;
  *a1 = v4;
  return result;
}
