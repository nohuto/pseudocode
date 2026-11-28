/*
 * XREFs of ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIUIAnimationStoryboardEventHandler2@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800131E0
 * Callers:
 *     ??$DCompThumbnail_MakeAnimationHandler@V_lambda_66e9bc9c72e516e99e5f8bbfe027d9d4_@@V_lambda_4c5a7e91a713f1717e0d1c2ef333ae9e_@@@DCompThumbnailHelpers@@YAJV_lambda_66e9bc9c72e516e99e5f8bbfe027d9d4_@@V_lambda_4c5a7e91a713f1717e0d1c2ef333ae9e_@@PEAUIDCompBatchAnimationCallback@@PEAPEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800130C8 (--$DCompThumbnail_MakeAnimationHandler@V_lambda_66e9bc9c72e516e99e5f8bbfe027d9d4_@@V_lambda_4c5a.c)
 *     ??$DCompThumbnail_MakeAnimationHandler@V_lambda_64a157c7491276baeb84d23bfd8f55fb_@@V_lambda_206313859f817381264bae84b9bbf37b_@@@DCompThumbnailHelpers@@YAJV_lambda_64a157c7491276baeb84d23bfd8f55fb_@@V_lambda_206313859f817381264bae84b9bbf37b_@@PEAUIDCompBatchAnimationCallback@@PEAPEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180013E60 (--$DCompThumbnail_MakeAnimationHandler@V_lambda_64a157c7491276baeb84d23bfd8f55fb_@@V_lambda_2063.c)
 *     ??$DCompThumbnail_MakeAnimationHandler@V_lambda_761591aeddd72f295a970ac6e0cc3602_@@V_lambda_9b577220311cb778785b8f619b26c810_@@@DCompThumbnailHelpers@@YAJV_lambda_761591aeddd72f295a970ac6e0cc3602_@@V_lambda_9b577220311cb778785b8f619b26c810_@@PEAUIDCompBatchAnimationCallback@@PEAPEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180013F2C (--$DCompThumbnail_MakeAnimationHandler@V_lambda_761591aeddd72f295a970ac6e0cc3602_@@V_lambda_9b57.c)
 *     ??$DCompThumbnail_MakeAnimationHandler@V_lambda_f227cfea5c7d7e4a1f939567e6c8291f_@@V_lambda_55891bb7ae650cfec3898bd60cc7998b_@@@DCompThumbnailHelpers@@YAJV_lambda_f227cfea5c7d7e4a1f939567e6c8291f_@@V_lambda_55891bb7ae650cfec3898bd60cc7998b_@@PEAUIDCompBatchAnimationCallback@@PEAPEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180014B1C (--$DCompThumbnail_MakeAnimationHandler@V_lambda_f227cfea5c7d7e4a1f939567e6c8291f_@@V_lambda_5589.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUIAnimationStoryboardEventHandler2,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  unsigned int v3; // ebx
  const GUID *v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // r9

  v3 = 0;
  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v4, &GUID_bac5f55a_ba7c_414c_b599_fbf850f553c6) )
  {
    *v5 = v6;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  }
  else
  {
    return (unsigned int)-2147467262;
  }
  return v3;
}
