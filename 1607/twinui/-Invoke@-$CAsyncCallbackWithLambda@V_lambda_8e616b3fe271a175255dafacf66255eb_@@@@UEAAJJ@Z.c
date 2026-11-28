/*
 * XREFs of ?Invoke@?$CAsyncCallbackWithLambda@V_lambda_8e616b3fe271a175255dafacf66255eb_@@@@UEAAJJ@Z @ 0x180193220
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_ac4863598604ec72e89080dc7a8a9967_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800BFBA0 (-Run@-$CTaskWrapper@V_lambda_ac4863598604ec72e89080dc7a8a9967_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetTitleBar@CApplicationFrameWrapper@@UEAAJPEAPEAUIApplicationFrameTitleBar@@@Z @ 0x1800BD900 (-GetTitleBar@CApplicationFrameWrapper@@UEAAJPEAPEAUIApplicationFrameTitleBar@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAsyncCallbackWithLambda<_lambda_8e616b3fe271a175255dafacf66255eb_>::Invoke(__int64 a1)
{
  CApplicationFrameWrapper *v1; // rbx
  __int64 (__fastcall *v2)(CApplicationFrameWrapper *, struct IApplicationFrameTitleBar **); // rax
  int TitleBar; // eax
  struct IApplicationFrameTitleBar *v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = 0LL;
  v1 = *(CApplicationFrameWrapper **)(a1 + 40);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
  v2 = *(__int64 (__fastcall **)(CApplicationFrameWrapper *, struct IApplicationFrameTitleBar **))(*(_QWORD *)v1 + 144LL);
  if ( v2 == CApplicationFrameWrapper::GetTitleBar )
    TitleBar = CApplicationFrameWrapper::GetTitleBar(v1, &v5);
  else
    TitleBar = v2(v1, &v5);
  if ( TitleBar >= 0 )
    (*(void (__fastcall **)(struct IApplicationFrameTitleBar *, __int64, __int64))(*(_QWORD *)v5 + 88LL))(
      v5,
      64LL,
      64LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
  return 0LL;
}
