/*
 * XREFs of ??$Callback@UIAsyncCallback@@V_lambda_01be6271f4fac951ac634b4cea3568f0_@@@WRL@Microsoft@@YA?AV?$ComPtr@UIAsyncCallback@@@01@V_lambda_01be6271f4fac951ac634b4cea3568f0_@@@Z @ 0x1802991F4
 * Callers:
 *     _lambda_c351e73145b1a7309d9c017ad02832ac_::operator() @ 0x18029ADB8 (_lambda_c351e73145b1a7309d9c017ad02832ac_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAsyncCallback@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006C090 (-Release@-$RuntimeClass@U-$InterfaceList@UIAsyncCallback@@VNil@Details@WRL@Microsoft@@@Details@W.c)
 *     ??$Make@U?$InvokeHelper@UIAsyncCallback@@V_lambda_01be6271f4fac951ac634b4cea3568f0_@@$00@Details@WRL@Microsoft@@AEAV_lambda_01be6271f4fac951ac634b4cea3568f0_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@UIAsyncCallback@@V_lambda_01be6271f4fac951ac634b4cea3568f0_@@$00@Details@WRL@Microsoft@@@12@AEAV_lambda_01be6271f4fac951ac634b4cea3568f0_@@@Z @ 0x1802995C4 (--$Make@U-$InvokeHelper@UIAsyncCallback@@V_lambda_01be6271f4fac951ac634b4cea3568f0_@@$00@Details.c)
 */

_QWORD *__fastcall Microsoft::WRL::Callback<IAsyncCallback,_lambda_01be6271f4fac951ac634b4cea3568f0_>(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 *v4; // rax
  volatile int *v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v4 = (__int64 *)Microsoft::WRL::Details::Make<Microsoft::WRL::Details::InvokeHelper<IAsyncCallback,_lambda_01be6271f4fac951ac634b4cea3568f0_,1>,_lambda_01be6271f4fac951ac634b4cea3568f0_ &>(&v9);
  v6 = *v4;
  *v4 = 0LL;
  v7 = v9;
  *a1 = v6;
  if ( v7 )
  {
    v9 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAsyncCallback,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v7,
      v5);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return a1;
}
