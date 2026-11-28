/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommandHandler@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x180228EA4
 * Callers:
 *     Microsoft::WRL::Callback_IPopupCommandHandler__lambda_bb81e7d87a56f633b918a54073d82a03___ @ 0x180228D68 (Microsoft--WRL--Callback_IPopupCommandHandler__lambda_bb81e7d87a56f633b918a54073d82a03___.c)
 *     CLambdaCommandHandler::RuntimeClassInitialize_unsigned_int__lambda_49c7f639766ab656496bc5e729e619cf___ @ 0x1802C0094 (CLambdaCommandHandler--RuntimeClassInitialize_unsigned_int__lambda_49c7f639766ab656496bc5e729e61.c)
 *     CLambdaCommandHandler::RuntimeClassInitialize_unsigned_int__lambda_c79e6e0b4a227b8baeade6c57fcf2c18___ @ 0x1802C0148 (CLambdaCommandHandler--RuntimeClassInitialize_unsigned_int__lambda_c79e6e0b4a227b8baeade6c57fcf2.c)
 *     ?_CreateCommand@CWakeUI@@AEAAJIPEAPEAUIPopupCommand@@@Z @ 0x1803F77DC (-_CreateCommand@CWakeUI@@AEAAJIPEAPEAUIPopupCommand@@@Z.c)
 *     CLambdaCommandHandler::RuntimeClassInitialize_unsigned_int__lambda_b9b45446d5f48a282e42d612aaa7f862___ @ 0x1804DA5D0 (CLambdaCommandHandler--RuntimeClassInitialize_unsigned_int__lambda_b9b45446d5f48a282e42d612aaa7f.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(
        __int64 a1)
{
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  return a1;
}
