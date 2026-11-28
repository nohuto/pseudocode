/*
 * XREFs of ??$MakeAndInitialize@VObservableObjectArrayEventRegistration@?A0xf66ff79d@@V12@AEAPEAUIObservableObjectArrayChanged@@@Details@WRL@Microsoft@@YAJPEAPEAVObservableObjectArrayEventRegistration@?A0xf66ff79d@@AEAPEAUIObservableObjectArrayChanged@@@Z @ 0x18014A3A0
 * Callers:
 *     ?Register@?$EventListener@UIObservableObjectArray@@UIObservableObjectArrayChanged@@VObservableObjectArrayEventRegistration@?A0xe41eed3e@@@EventRegistrationHelpers@@QEAAJPEAUIObservableObjectArray@@@Z @ 0x18014A520 (-Register@-$EventListener@UIObservableObjectArray@@UIObservableObjectArrayChanged@@VObservableOb.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _anonymous_namespace_::ObservableObjectArrayEventRegistration::ObservableObjectArrayEventRegistration @ 0x18014A6E0 (_anonymous_namespace_--ObservableObjectArrayEventRegistration--ObservableObjectArrayEventRegistr.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<`anonymous namespace'::ObservableObjectArrayEventRegistration,A0xf66ff79d::ObservableObjectArrayEventRegistration,IObservableObjectArrayChanged * &>(
        __int64 *a1,
        __int64 *a2)
{
  unsigned int v2; // edi
  void *v5; // rax
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *a1 = 0LL;
  v10 = 0LL;
  v5 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = anonymous_namespace_::ObservableObjectArrayEventRegistration::ObservableObjectArrayEventRegistration(v5);
    v7 = *a2;
    v8 = v6;
    v10 = v6;
    *(_QWORD *)(v6 + 16) = v7;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v10);
    *a1 = v8;
  }
  else
  {
    v2 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  return v2;
}
