/*
 * XREFs of _lambda_5eb9492e08a3bbdd9fe8fdc772ee5511_::operator() @ 0x1801D5B8C
 * Callers:
 *     ?Invoke@?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@V_lambda_5eb9492e08a3bbdd9fe8fdc772ee5511_@@$01@Details@WRL@Microsoft@@UEAAJPEAU?$IAsyncOperation@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@W4AsyncStatus@67ABI@@@Z @ 0x1801DD320 (-Invoke@-$InvokeHelper@U-$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@F.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     _lambda_702512870b35afc1acaf3db8ed5f0585_::operator() @ 0x1801D5C44 (_lambda_702512870b35afc1acaf3db8ed5f0585_--operator().c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_5eb9492e08a3bbdd9fe8fdc772ee5511_::operator()(
        struct UserPageTelemetry::ConnectMSAccountInvoke *a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        int a3)
{
  __int64 v6; // [rsp+50h] [rbp+8h] BYREF
  int v7; // [rsp+60h] [rbp+18h] BYREF

  v7 = 0;
  if ( a3 != 1 )
  {
    v6 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
    v7 = (**a2)(a2, &GUID_00000036_0000_0000_c000_000000000046, &v6);
    if ( v7 >= 0 )
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 64LL))(v6, &v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  }
  lambda_702512870b35afc1acaf3db8ed5f0585_::operator()(a1);
  return 0LL;
}
