/*
 * XREFs of _lambda_636e303e1299a29bbb6ee403e940ea7d_::operator() @ 0x180201650
 * Callers:
 *     _lambda_a4b9347b56af217950e96585a2c0e417_::operator() @ 0x180201838 (_lambda_a4b9347b56af217950e96585a2c0e417_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?GetAppResult@Details@@YA?AW4CloudExperienceHostResult@@PEAUILaunchUriResult@System@Windows@@@Z @ 0x18007E35C (-GetAppResult@Details@@YA-AW4CloudExperienceHostResult@@PEAUILaunchUriResult@System@Windows@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F288 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_cbdaf0f54ede3fa09b60365c797ffb29_::operator() @ 0x1802018E4 (_lambda_cbdaf0f54ede3fa09b60365c797ffb29_--operator().c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_636e303e1299a29bbb6ee403e940ea7d_::operator()(
        struct UserPageTelemetry::ChangePassword *a1,
        int a2,
        __int64 a3)
{
  struct UserPageTelemetry::ChangePassword *v4; // rdi
  int v5; // eax
  const char *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v11; // [rsp+58h] [rbp+20h] BYREF

  v4 = a1;
  if ( a2 >= 0 )
  {
    try
    {
      v11 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
      v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a3 + 64LL))(a3, &v11);
      if ( v5 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xA0,
          (__int64)"internal\\Shell\\inc\\cloudexperiencehostlaunchhelpers.h",
          (const char *)(unsigned int)v5);
      Details::GetAppResult(v11);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xA0,
        (__int64)"internal\\Shell\\inc\\cloudexperiencehostlaunchhelpers.h",
        v6);
      v4 = a1;
    }
  }
  lambda_cbdaf0f54ede3fa09b60365c797ffb29_::operator()(v4);
  return 0LL;
}
