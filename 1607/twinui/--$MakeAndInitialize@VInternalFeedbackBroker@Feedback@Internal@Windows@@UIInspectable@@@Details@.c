/*
 * XREFs of ??$MakeAndInitialize@VInternalFeedbackBroker@Feedback@Internal@Windows@@UIInspectable@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@@Z @ 0x180383F4C
 * Callers:
 *     ?ActivateInstance@?$SimpleActivationFactory@VInternalFeedbackBroker@Feedback@Internal@Windows@@$0A@@WRL@Microsoft@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180384720 (-ActivateInstance@-$SimpleActivationFactory@VInternalFeedbackBroker@Feedback@Internal@Windows@@$.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180273AC0 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$CopyTo@UIInspectable@@@?$ComPtr@VInternalFeedbackBroker@Feedback@Internal@Windows@@@WRL@Microsoft@@QEBAJPEAPEAUIInspectable@@@Z @ 0x180383AA0 (--$CopyTo@UIInspectable@@@-$ComPtr@VInternalFeedbackBroker@Feedback@Internal@Windows@@@WRL@Micro.c)
 *     ??0InternalFeedbackBroker@Feedback@Internal@Windows@@QEAA@XZ @ 0x18038441C (--0InternalFeedbackBroker@Feedback@Internal@Windows@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@InternalFeedbackBroker@Feedback@Internal@Windows@@QEAAJXZ @ 0x1803861C0 (-RuntimeClassInitialize@InternalFeedbackBroker@Feedback@Internal@Windows@@QEAAJXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITargetFileRequest@Provider@Pickers@Storage@Windows@@U?$InterfaceList@V?$CDeferrableRequest@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18047C230 (-Release@-$RuntimeClass@U-$InterfaceList@UITargetFileRequest@Provider@Pickers@Stora_ea_18047C230.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::Feedback::InternalFeedbackBroker,IInspectable>(
        _QWORD *a1)
{
  __int64 v2; // rbx
  void *v3; // rax
  int v4; // edi
  __int64 v5; // rax
  Windows::Internal::Feedback::InternalFeedbackBroker *v6; // rcx
  void *v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v3;
  if ( v3 )
  {
    v5 = Windows::Internal::Feedback::InternalFeedbackBroker::InternalFeedbackBroker((Windows::Internal::Feedback::InternalFeedbackBroker *)v3);
    v8 = 0LL;
    v2 = v5;
    v9 = v5;
    v4 = Windows::Internal::Feedback::InternalFeedbackBroker::RuntimeClassInitialize(v6);
    if ( v4 >= 0 )
      v4 = Microsoft::WRL::ComPtr<Windows::Internal::Feedback::InternalFeedbackBroker>::CopyTo<IInspectable>(
             (__int64)&v9,
             a1);
  }
  else
  {
    v4 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v8);
  if ( v2 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::Provider::ITargetFileRequest,Microsoft::WRL::Details::InterfaceList<CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(v2);
  return (unsigned int)v4;
}
