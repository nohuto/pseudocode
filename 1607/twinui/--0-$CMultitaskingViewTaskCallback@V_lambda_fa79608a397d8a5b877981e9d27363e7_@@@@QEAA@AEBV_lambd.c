/*
 * XREFs of ??0?$CMultitaskingViewTaskCallback@V_lambda_fa79608a397d8a5b877981e9d27363e7_@@@@QEAA@AEBV_lambda_fa79608a397d8a5b877981e9d27363e7_@@@Z @ 0x180423C9C
 * Callers:
 *     ??$MakeMultitaskingViewTaskCallback@V_lambda_fa79608a397d8a5b877981e9d27363e7_@@@@YAJPEAPEAUIMultitaskingViewTaskCallback@@AEBV_lambda_fa79608a397d8a5b877981e9d27363e7_@@@Z @ 0x180423BFC (--$MakeMultitaskingViewTaskCallback@V_lambda_fa79608a397d8a5b877981e9d27363e7_@@@@YAJPEAPEAUIMul.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@UIMultitaskingViewTaskCallback@@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@QEAA@XZ @ 0x18014FA3C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@UIMultitaskingViewTaskCall.c)
 */

__int64 __fastcall CMultitaskingViewTaskCallback<_lambda_fa79608a397d8a5b877981e9d27363e7_>::CMultitaskingViewTaskCallback<_lambda_fa79608a397d8a5b877981e9d27363e7_>(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IMultitaskingViewTaskCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IMultitaskingViewTaskCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(a1);
  *(_QWORD *)a1 = &CMultitaskingViewTaskCallback<_lambda_fa79608a397d8a5b877981e9d27363e7_>::`vftable'{for `Microsoft::WRL::FtmBase'};
  *(_QWORD *)(a1 + 24) = &CMultitaskingViewTaskCallback<_lambda_fa79608a397d8a5b877981e9d27363e7_>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewTaskCallback,Microsoft::WRL::Details::Nil>,1,0>'};
  *(_QWORD *)(a1 + 40) = *(_QWORD *)a2;
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(a2 + 8);
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)(a1 + 48));
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a2 + 16);
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)(a1 + 56));
  *(_DWORD *)(a1 + 64) = *(_DWORD *)(a2 + 24);
  *(_DWORD *)(a1 + 68) = *(_DWORD *)(a2 + 28);
  *(_QWORD *)(a1 + 72) = *(_QWORD *)(a2 + 32);
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)(a1 + 72));
  return a1;
}
