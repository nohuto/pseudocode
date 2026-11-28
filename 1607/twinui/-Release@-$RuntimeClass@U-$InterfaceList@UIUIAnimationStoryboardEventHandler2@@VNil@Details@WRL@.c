/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIUIAnimationStoryboardEventHandler2@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180013240
 * Callers:
 *     ??$DCompThumbnail_MakeAnimationHandler@V_lambda_66e9bc9c72e516e99e5f8bbfe027d9d4_@@V_lambda_4c5a7e91a713f1717e0d1c2ef333ae9e_@@@DCompThumbnailHelpers@@YAJV_lambda_66e9bc9c72e516e99e5f8bbfe027d9d4_@@V_lambda_4c5a7e91a713f1717e0d1c2ef333ae9e_@@PEAUIDCompBatchAnimationCallback@@PEAPEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800130C8 (--$DCompThumbnail_MakeAnimationHandler@V_lambda_66e9bc9c72e516e99e5f8bbfe027d9d4_@@V_lambda_4c5a.c)
 *     ?InternalRelease@?$ComPtr@UIUIAnimationStoryboardEventHandler2@@@WRL@Microsoft@@IEAAKXZ @ 0x18001319C (-InternalRelease@-$ComPtr@UIUIAnimationStoryboardEventHandler2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$DCompThumbnail_MakeAnimationHandler@V_lambda_64a157c7491276baeb84d23bfd8f55fb_@@V_lambda_206313859f817381264bae84b9bbf37b_@@@DCompThumbnailHelpers@@YAJV_lambda_64a157c7491276baeb84d23bfd8f55fb_@@V_lambda_206313859f817381264bae84b9bbf37b_@@PEAUIDCompBatchAnimationCallback@@PEAPEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180013E60 (--$DCompThumbnail_MakeAnimationHandler@V_lambda_64a157c7491276baeb84d23bfd8f55fb_@@V_lambda_2063.c)
 *     ??$DCompThumbnail_MakeAnimationHandler@V_lambda_761591aeddd72f295a970ac6e0cc3602_@@V_lambda_9b577220311cb778785b8f619b26c810_@@@DCompThumbnailHelpers@@YAJV_lambda_761591aeddd72f295a970ac6e0cc3602_@@V_lambda_9b577220311cb778785b8f619b26c810_@@PEAUIDCompBatchAnimationCallback@@PEAPEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180013F2C (--$DCompThumbnail_MakeAnimationHandler@V_lambda_761591aeddd72f295a970ac6e0cc3602_@@V_lambda_9b57.c)
 *     ??$DCompThumbnail_MakeAnimationHandler@V_lambda_f227cfea5c7d7e4a1f939567e6c8291f_@@V_lambda_55891bb7ae650cfec3898bd60cc7998b_@@@DCompThumbnailHelpers@@YAJV_lambda_f227cfea5c7d7e4a1f939567e6c8291f_@@V_lambda_55891bb7ae650cfec3898bd60cc7998b_@@PEAUIDCompBatchAnimationCallback@@PEAPEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180014B1C (--$DCompThumbnail_MakeAnimationHandler@V_lambda_f227cfea5c7d7e4a1f939567e6c8291f_@@V_lambda_5589.c)
 * Callees:
 *     ??_E?$CAnimationCallbackHandler@V_lambda_ad40a3d6588798e2e5bb6594e13f754d_@@V_lambda_8282e43d19605b8bda0fa017156e9de9_@@@DCompThumbnailHelpers@@UEAAPEAXI@Z @ 0x1800132F0 (--_E-$CAnimationCallbackHandler@V_lambda_ad40a3d6588798e2e5bb6594e13f754d_@@V_lambda_8282e43d196.c)
 *     ??_E?$CAnimationCallbackHandler@V_lambda_c66964d4c04018f15f5ab93036354322_@@V_lambda_6322593fd6617ded31d0a35e6b081f9a_@@@DCompThumbnailHelpers@@UEAAPEAXI@Z @ 0x180013460 (--_E-$CAnimationCallbackHandler@V_lambda_c66964d4c04018f15f5ab93036354322_@@V_lambda_6322593fd66.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUIAnimationStoryboardEventHandler2,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        __int64 a1,
        volatile int *a2)
{
  unsigned int v2; // ebx
  __int64 v3; // r10
  void (__fastcall *v4)(__int64, __int64); // rax
  __int64 v5; // rdx

  v2 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 12), a2);
  if ( !v2 )
  {
    if ( v3 )
    {
      v4 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 40LL);
      v5 = v2 + 1;
      if ( (char *)v4 == (char *)DCompThumbnailHelpers::CAnimationCallbackHandler<_lambda_c66964d4c04018f15f5ab93036354322_,_lambda_6322593fd6617ded31d0a35e6b081f9a_>::`vector deleting destructor' )
      {
        DCompThumbnailHelpers::CAnimationCallbackHandler<_lambda_c66964d4c04018f15f5ab93036354322_,_lambda_6322593fd6617ded31d0a35e6b081f9a_>::`vector deleting destructor'(
          v3,
          v5);
      }
      else if ( (char *)v4 == (char *)DCompThumbnailHelpers::CAnimationCallbackHandler<_lambda_ad40a3d6588798e2e5bb6594e13f754d_,_lambda_8282e43d19605b8bda0fa017156e9de9_>::`vector deleting destructor' )
      {
        DCompThumbnailHelpers::CAnimationCallbackHandler<_lambda_ad40a3d6588798e2e5bb6594e13f754d_,_lambda_8282e43d19605b8bda0fa017156e9de9_>::`vector deleting destructor'(v3);
      }
      else
      {
        v4(v3, v5);
      }
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v2;
}
