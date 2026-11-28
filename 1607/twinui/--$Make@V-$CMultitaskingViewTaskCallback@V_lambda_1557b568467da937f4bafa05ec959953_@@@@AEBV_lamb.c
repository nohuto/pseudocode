/*
 * XREFs of ??$Make@V?$CMultitaskingViewTaskCallback@V_lambda_1557b568467da937f4bafa05ec959953_@@@@AEBV_lambda_1557b568467da937f4bafa05ec959953_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CMultitaskingViewTaskCallback@V_lambda_1557b568467da937f4bafa05ec959953_@@@@@12@AEBV_lambda_1557b568467da937f4bafa05ec959953_@@@Z @ 0x1804237A4
 * Callers:
 *     ??$MakeMultitaskingViewTaskCallback@V_lambda_1557b568467da937f4bafa05ec959953_@@@@YAJPEAPEAUIMultitaskingViewTaskCallback@@AEBV_lambda_1557b568467da937f4bafa05ec959953_@@@Z @ 0x180423834 (--$MakeMultitaskingViewTaskCallback@V_lambda_1557b568467da937f4bafa05ec959953_@@@@YAJPEAPEAUIMul.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@UIMultitaskingViewTaskCallback@@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@QEAA@XZ @ 0x18014FA3C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@UIMultitaskingViewTaskCall.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<CMultitaskingViewTaskCallback<_lambda_1557b568467da937f4bafa05ec959953_>,_lambda_1557b568467da937f4bafa05ec959953_ const &>(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx

  *a1 = 0LL;
  v4 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IMultitaskingViewTaskCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IMultitaskingViewTaskCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)v4);
    *v5 = &CMultitaskingViewTaskCallback<_lambda_1557b568467da937f4bafa05ec959953_>::`vftable'{for `Microsoft::WRL::FtmBase'};
    v5[3] = &CMultitaskingViewTaskCallback<_lambda_1557b568467da937f4bafa05ec959953_>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewTaskCallback,Microsoft::WRL::Details::Nil>,1,0>'};
    v5[5] = *a2;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v5 + 5);
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}
