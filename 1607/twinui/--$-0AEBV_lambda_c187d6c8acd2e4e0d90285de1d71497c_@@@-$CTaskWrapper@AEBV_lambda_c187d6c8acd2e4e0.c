/*
 * XREFs of ??$?0AEBV_lambda_c187d6c8acd2e4e0d90285de1d71497c_@@@?$CTaskWrapper@AEBV_lambda_c187d6c8acd2e4e0d90285de1d71497c_@@@ComTaskPool@Internal@Windows@@QEAA@AEBV_lambda_c187d6c8acd2e4e0d90285de1d71497c_@@@Z @ 0x18005F9F4
 * Callers:
 *     ?SetPosition@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUIOcclusionBasedApplicationViewPosition@@@Z @ 0x18005F140 (-SetPosition@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUIOcclusionBasedApplicationViewPositi.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x1800BD8AC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@IEBAXXZ @ 0x180152298 (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Wind.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c187d6c8acd2e4e0d90285de1d71497c_ const &>::CTaskWrapper<_lambda_c187d6c8acd2e4e0d90285de1d71497c_ const &>(
        _QWORD *a1,
        _QWORD *a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(a1);
  *a1 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c187d6c8acd2e4e0d90285de1d71497c_ const &>::`vftable';
  a1[2] = *a2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(a1 + 2);
  a1[3] = a2[1];
  Microsoft::WRL::ComPtr<CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::InternalAddRef(a1 + 3);
  a1[4] = a2[2];
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(a1 + 4);
  return a1;
}
