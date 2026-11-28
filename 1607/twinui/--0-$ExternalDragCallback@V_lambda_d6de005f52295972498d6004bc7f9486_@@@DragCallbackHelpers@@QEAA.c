/*
 * XREFs of ??0?$ExternalDragCallback@V_lambda_d6de005f52295972498d6004bc7f9486_@@@DragCallbackHelpers@@QEAA@PEAUIMultitaskingViewDragData@@AEBV_lambda_d6de005f52295972498d6004bc7f9486_@@@Z @ 0x180438488
 * Callers:
 *     ??$CreateExternalDragCallback@V_lambda_d6de005f52295972498d6004bc7f9486_@@@DragCallbackHelpers@@YAJPEAUIMultitaskingViewDragData@@PEAPEAUIExternalDragCallback@@AEBV_lambda_d6de005f52295972498d6004bc7f9486_@@@Z @ 0x180437FA4 (--$CreateExternalDragCallback@V_lambda_d6de005f52295972498d6004bc7f9486_@@@DragCallbackHelpers@@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DragCallbackHelpers::ExternalDragCallback<_lambda_d6de005f52295972498d6004bc7f9486_>::ExternalDragCallback<_lambda_d6de005f52295972498d6004bc7f9486_>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IExternalDragCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_BYTE *)(a1 + 16) = 1;
  *(_QWORD *)a1 = &DragCallbackHelpers::ExternalDragCallback<_lambda_d6de005f52295972498d6004bc7f9486_>::`vftable';
  *(_QWORD *)(a1 + 24) = *a3;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)(a1 + 24));
  *(_QWORD *)(a1 + 32) = a2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)(a1 + 32));
  return a1;
}
