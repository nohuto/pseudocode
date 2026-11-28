/*
 * XREFs of _lambda_ed131203ce03ce4d9c18b95eb82e4276_::operator() @ 0x1801F63D4
 * Callers:
 *     ?Invoke@?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@@@Foundation@Windows@@V_lambda_ed131203ce03ce4d9c18b95eb82e4276_@@$01@Details@WRL@Microsoft@@UEAAJPEAU?$IAsyncOperation@PEAVGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@@@Foundation@Windows@@W4AsyncStatus@67ABI@@@Z @ 0x1801F6C30 (-Invoke@-$InvokeHelper@U-$IAsyncOperationCompletedHandler@PEAVGetDefaultSignInAccountResult@Web@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     _lambda_78cb1d04f2e669b81b4dd262b0037bb6_::operator() @ 0x1801F60CC (_lambda_78cb1d04f2e669b81b4dd262b0037bb6_--operator().c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_ed131203ce03ce4d9c18b95eb82e4276_::operator()(
        unsigned int *a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, unsigned int **),
        int a3)
{
  unsigned int *v5; // [rsp+40h] [rbp+8h] BYREF
  int v6; // [rsp+50h] [rbp+18h] BYREF

  v5 = a1;
  v6 = 0;
  if ( a3 != 1 )
  {
    v5 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
    v6 = (**a2)(a2, &GUID_00000036_0000_0000_c000_000000000046, &v5);
    if ( v6 >= 0 )
      (*(void (__fastcall **)(unsigned int *, int *))(*(_QWORD *)v5 + 64LL))(v5, &v6);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
  }
  lambda_78cb1d04f2e669b81b4dd262b0037bb6_::operator()(a1, (int)a2, (__int64)a2);
  return 0LL;
}
