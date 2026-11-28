/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_bc8ae8f0c3698d97519da870b6478cba_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18051B5B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Unmarshal@U?$ITypedEventHandler@PEAVSplashScreen@Activation@ApplicationModel@Windows@@PEAUIInspectable@@@Foundation@Windows@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@U?$ITypedEventHandler@PEAVSplashScreen@Activation@ApplicationModel@Windows@@PEAUIInspectable@@@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802ABE78 (--$Unmarshal@U-$ITypedEventHandler@PEAVSplashScreen@Activation@ApplicationModel@Windows@@PEAUIIn.c)
 *     ??$Unmarshal@UISplashScreen@Activation@ApplicationModel@Windows@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UISplashScreen@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18051AE24 (--$Unmarshal@UISplashScreen@Activation@ApplicationModel@Windows@@@CMarshaledInterface@@QEAAJV-$C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_bc8ae8f0c3698d97519da870b6478cba_>::Run(
        __int64 a1)
{
  __int64 v1; // rbx
  void *v3; // [rsp+40h] [rbp+8h] BYREF
  void *v4; // [rsp+48h] [rbp+10h] BYREF

  v1 = a1 + 16;
  v4 = 0LL;
  if ( (int)CMarshaledInterface::Unmarshal<Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Activation::SplashScreen *,IInspectable *>>(
              (SizeConversionViewInfo **)(a1 + 16),
              &v4) >= 0 )
  {
    v3 = 0LL;
    if ( (int)CMarshaledInterface::Unmarshal<Windows::ApplicationModel::Activation::ISplashScreen>(
                (SizeConversionViewInfo **)(v1 + 8),
                &v3) >= 0 )
      (*(void (__fastcall **)(void *, void *, _QWORD))(*(_QWORD *)v4 + 24LL))(v4, v3, 0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v3);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v4);
}
