/*
 * XREFs of ??$?0AEBV_lambda_7cd475ff2f24ab813066436117fffb7f_@@@?$CTaskWrapper@AEBV_lambda_7cd475ff2f24ab813066436117fffb7f_@@@ComTaskPool@Internal@Windows@@QEAA@AEBV_lambda_7cd475ff2f24ab813066436117fffb7f_@@@Z @ 0x180151768
 * Callers:
 *     ?SetPreferredMinSize@CDataPersistence@DataPersistence@@UEAAJPEBGUtagSIZE@@@Z @ 0x180150D80 (-SetPreferredMinSize@CDataPersistence@DataPersistence@@UEAAJPEBGUtagSIZE@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x1800BD8AC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@IEBAXXZ @ 0x180152298 (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Wind.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_7cd475ff2f24ab813066436117fffb7f_ const &>::CTaskWrapper<_lambda_7cd475ff2f24ab813066436117fffb7f_ const &>(
        _QWORD *a1,
        _QWORD *a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)a1);
  *a1 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_7cd475ff2f24ab813066436117fffb7f_ const &>::`vftable';
  a1[2] = *a2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(a1 + 2);
  a1[3] = a2[1];
  Microsoft::WRL::ComPtr<CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::InternalAddRef(a1 + 3);
  a1[4] = a2[2];
  return a1;
}
