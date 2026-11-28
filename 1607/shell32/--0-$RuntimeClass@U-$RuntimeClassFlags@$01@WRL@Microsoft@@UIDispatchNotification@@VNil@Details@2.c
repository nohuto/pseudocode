/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDispatchNotification@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x1803F1BC4
 * Callers:
 *     ??$BeginInvoke@V_lambda_123c6e1712e64f6386bb9327112e5f60_@@@@YAJPEAUINotificationDispatcher@@AEBV_lambda_123c6e1712e64f6386bb9327112e5f60_@@@Z @ 0x1803EFFCC (--$BeginInvoke@V_lambda_123c6e1712e64f6386bb9327112e5f60_@@@@YAJPEAUINotificationDispatcher@@AEB.c)
 *     ??$BeginInvoke@V_lambda_e06a986b332aaefa0e130a3c94120dd0_@@@@YAJPEAUINotificationDispatcher@@AEBV_lambda_e06a986b332aaefa0e130a3c94120dd0_@@@Z @ 0x1803F0060 (--$BeginInvoke@V_lambda_e06a986b332aaefa0e130a3c94120dd0_@@@@YAJPEAUINotificationDispatcher@@AEB.c)
 *     ??$BeginInvoke@V_lambda_fbc298754eb7256a143bd2fe6002cc58_@@@@YAJPEAUINotificationDispatcher@@AEBV_lambda_fbc298754eb7256a143bd2fe6002cc58_@@@Z @ 0x1803F00F4 (--$BeginInvoke@V_lambda_fbc298754eb7256a143bd2fe6002cc58_@@@@YAJPEAUINotificationDispatcher@@AEB.c)
 *     ??$Make@V?$CDispatchNotification@V_lambda_6d63b24307e8dbf56959c6fde0623a82_@@@@AEBV_lambda_6d63b24307e8dbf56959c6fde0623a82_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CDispatchNotification@V_lambda_6d63b24307e8dbf56959c6fde0623a82_@@@@@12@AEBV_lambda_6d63b24307e8dbf56959c6fde0623a82_@@@Z @ 0x1803F0A88 (--$Make@V-$CDispatchNotification@V_lambda_6d63b24307e8dbf56959c6fde0623a82_@@@@AEBV_lambda_6d63b.c)
 *     ??0?$CDispatchNotification@V_lambda_26d12d7c24b193715e7aced9afbeda64_@@@@QEAA@AEBV_lambda_26d12d7c24b193715e7aced9afbeda64_@@@Z @ 0x1803F1A4C (--0-$CDispatchNotification@V_lambda_26d12d7c24b193715e7aced9afbeda64_@@@@QEAA@AEBV_lambda_26d12d.c)
 *     ??0?$CDispatchNotification@V_lambda_7ef650f26fe411c1dbd48024cadbb3db_@@@@QEAA@AEBV_lambda_7ef650f26fe411c1dbd48024cadbb3db_@@@Z @ 0x1803F1AC0 (--0-$CDispatchNotification@V_lambda_7ef650f26fe411c1dbd48024cadbb3db_@@@@QEAA@AEBV_lambda_7ef650.c)
 *     ??0?$CDispatchNotification@V_lambda_b62b57cb627ecc77a35b5e251ce4857a_@@@@QEAA@AEBV_lambda_b62b57cb627ecc77a35b5e251ce4857a_@@@Z @ 0x1803F1B24 (--0-$CDispatchNotification@V_lambda_b62b57cb627ecc77a35b5e251ce4857a_@@@@QEAA@AEBV_lambda_b62b57.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDispatchNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDispatchNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(
        __int64 a1)
{
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDispatchNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  return a1;
}
