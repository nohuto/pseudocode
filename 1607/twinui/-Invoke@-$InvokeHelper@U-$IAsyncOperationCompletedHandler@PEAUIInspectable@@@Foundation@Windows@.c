/*
 * XREFs of ?Invoke@?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAUIInspectable@@@Foundation@Windows@@V_lambda_13396d068ed3c44a08e10ba6266d5490_@@$01@Details@WRL@Microsoft@@UEAAJPEAU?$IAsyncOperation@PEAUIInspectable@@@Foundation@Windows@@W4AsyncStatus@67ABI@@@Z @ 0x18034A7E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     _lambda_adc5d608e06d2a5292faecf71f8452e5_::operator() @ 0x18034999C (_lambda_adc5d608e06d2a5292faecf71f8452e5_--operator().c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::IAsyncOperationCompletedHandler<IInspectable *>,_lambda_13396d068ed3c44a08e10ba6266d5490_,2>::Invoke(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        int a3)
{
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  int v7; // [rsp+40h] [rbp+18h] BYREF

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
  lambda_adc5d608e06d2a5292faecf71f8452e5_::operator()(a1 + 16, (int)a2);
  return 0LL;
}
