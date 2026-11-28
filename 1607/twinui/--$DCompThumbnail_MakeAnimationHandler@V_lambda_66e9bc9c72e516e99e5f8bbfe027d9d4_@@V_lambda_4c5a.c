/*
 * XREFs of ??$DCompThumbnail_MakeAnimationHandler@V_lambda_66e9bc9c72e516e99e5f8bbfe027d9d4_@@V_lambda_4c5a7e91a713f1717e0d1c2ef333ae9e_@@@DCompThumbnailHelpers@@YAJV_lambda_66e9bc9c72e516e99e5f8bbfe027d9d4_@@V_lambda_4c5a7e91a713f1717e0d1c2ef333ae9e_@@PEAUIDCompBatchAnimationCallback@@PEAPEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800130C8
 * Callers:
 *     ??$DCompThumbnail_MakeAnimationHandler@V_lambda_4c5a7e91a713f1717e0d1c2ef333ae9e_@@@DCompThumbnailHelpers@@YAJV_lambda_4c5a7e91a713f1717e0d1c2ef333ae9e_@@PEAUIDCompBatchAnimationCallback@@PEAPEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180013058 (--$DCompThumbnail_MakeAnimationHandler@V_lambda_4c5a7e91a713f1717e0d1c2ef333ae9e_@@@DCompThumbna.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIUIAnimationStoryboardEventHandler2@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800131E0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIUIAnimationStoryboardEventHandler2@@VNil@Detai.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUIAnimationStoryboardEventHandler2@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180013240 (-Release@-$RuntimeClass@U-$InterfaceList@UIUIAnimationStoryboardEventHandler2@@VNil@Details@WRL@.c)
 *     ??0?$CAnimationCallbackHandler@V_lambda_66e9bc9c72e516e99e5f8bbfe027d9d4_@@V_lambda_4c5a7e91a713f1717e0d1c2ef333ae9e_@@@DCompThumbnailHelpers@@QEAA@AEBV_lambda_66e9bc9c72e516e99e5f8bbfe027d9d4_@@AEBV_lambda_4c5a7e91a713f1717e0d1c2ef333ae9e_@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800134AC (--0-$CAnimationCallbackHandler@V_lambda_66e9bc9c72e516e99e5f8bbfe027d9d4_@@V_lambda_4c5a7e91a713.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler<_lambda_66e9bc9c72e516e99e5f8bbfe027d9d4_,_lambda_4c5a7e91a713f1717e0d1c2ef333ae9e_>(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        _QWORD *a4)
{
  __int64 (__fastcall ***v5)(_QWORD, _QWORD, _QWORD); // rbx
  void *v8; // rax
  __int64 v9; // rdx
  __int64 (__fastcall ***v10)(_QWORD, GUID *, _QWORD *); // rax
  __int64 (__fastcall *v11)(_QWORD, GUID *, _QWORD *); // rax
  unsigned int Interface; // eax
  unsigned int v13; // edi
  void (__fastcall *v14)(_QWORD); // rax

  *a4 = 0LL;
  v5 = 0LL;
  v8 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8
    && (v10 = (__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *))DCompThumbnailHelpers::CAnimationCallbackHandler<_lambda_66e9bc9c72e516e99e5f8bbfe027d9d4_,_lambda_4c5a7e91a713f1717e0d1c2ef333ae9e_>::CAnimationCallbackHandler<_lambda_66e9bc9c72e516e99e5f8bbfe027d9d4_,_lambda_4c5a7e91a713f1717e0d1c2ef333ae9e_>(
                                                                    v8,
                                                                    v9,
                                                                    a2,
                                                                    a3),
        (v5 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v10) != 0LL) )
  {
    v11 = **v10;
    if ( (char *)v11 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUIAnimationStoryboardEventHandler2,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUIAnimationStoryboardEventHandler2,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                    v5,
                    &GUID_bac5f55a_ba7c_414c_b599_fbf850f553c6,
                    a4);
    else
      Interface = v11(v5, &GUID_bac5f55a_ba7c_414c_b599_fbf850f553c6, a4);
    v13 = Interface;
  }
  else
  {
    v13 = -2147024882;
  }
  if ( v5 )
  {
    v14 = (void (__fastcall *)(_QWORD))(*v5)[2];
    if ( (char *)v14 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUIAnimationStoryboardEventHandler2,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUIAnimationStoryboardEventHandler2,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v5);
    else
      v14(v5);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return v13;
}
