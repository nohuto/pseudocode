/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UITargetFileRequest@Provider@Pickers@Storage@Windows@@U?$InterfaceList@V?$CDeferrableRequest@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18047C230
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITargetFileRequest@Provider@Pickers@Storage@Windows@@U?$InterfaceList@V?$CDeferrableRequest@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x1801E8520 (-Release@-$RuntimeClass@U-$InterfaceList@UITargetFileRequest@Provider@Pickers@Storage@Windows@@U.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIModalExperienceEventArgs@ModalExperience@Shell@Internal@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x1801E8610 (-Release@-$RuntimeClass@U-$InterfaceList@UIModalExperienceEventArgs@ModalExperience@Shell@Intern.c)
 *     ??$MakeAndInitialize@VInternalFeedbackBroker@Feedback@Internal@Windows@@UIInspectable@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@@Z @ 0x180383F4C (--$MakeAndInitialize@VInternalFeedbackBroker@Feedback@Internal@Windows@@UIInspectable@@@Details@.c)
 *     ?InternalRelease@?$ComPtr@VModalExperienceEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x1804106CC (-InternalRelease@-$ComPtr@VModalExperienceEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Make@VCTargetFileRequest@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTargetFileRequest@@@12@AEAVWeakRef@12@@Z @ 0x1804798EC (--$Make@VCTargetFileRequest@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VC.c)
 *     _lambda_1978278a9d704df3519d3b24cae29742_::__lambda_1978278a9d704df3519d3b24cae29742_ @ 0x18047ACF8 (_lambda_1978278a9d704df3519d3b24cae29742_--__lambda_1978278a9d704df3519d3b24cae29742_.c)
 *     ??1?$ComPtr@VCTargetFileRequest@@@WRL@Microsoft@@QEAA@XZ @ 0x18047ADB0 (--1-$ComPtr@VCTargetFileRequest@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?OnSaveFileRequested@CFileSavePickerUIBase@@UEAAJXZ @ 0x18047BD10 (-OnSaveFileRequested@CFileSavePickerUIBase@@UEAAJXZ.c)
 *     ?Release@CTargetFileRequest@@UEAAKXZ @ 0x18047C2B0 (-Release@CTargetFileRequest@@UEAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::Provider::ITargetFileRequest,Microsoft::WRL::Details::InterfaceList<CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(
        __int64 a1,
        volatile int *a2)
{
  signed __int64 v2; // rax
  __int64 v3; // r10
  unsigned int v4; // ebx
  signed __int64 v5; // rtt

  v2 = *(_QWORD *)(a1 + 48);
  v3 = a1;
  while ( v2 >= 0 )
  {
    if ( (_DWORD)v2 == 0x7FFFFFFF )
      return 2147483646;
    v4 = v2 - 1;
    v5 = v2;
    v2 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 48), v2 - 1, v2);
    if ( v5 == v2 )
      goto LABEL_8;
  }
  v4 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(2 * v2 + 16), a2);
LABEL_8:
  if ( !v4 )
  {
    if ( v3 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 72LL))(v3, 1LL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v4;
}
