/*
 * XREFs of _lambda_8f8e02938c7bfd602f428acdb1440bb5_::operator() @ 0x180201744
 * Callers:
 *     _lambda_15b958d998e8fda12e92a8a12a3d4faf_::operator() @ 0x1802014A8 (_lambda_15b958d998e8fda12e92a8a12a3d4faf_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?GetAppResult@Details@@YA?AW4CloudExperienceHostResult@@PEAUILaunchUriResult@System@Windows@@@Z @ 0x18007E35C (-GetAppResult@Details@@YA-AW4CloudExperienceHostResult@@PEAUILaunchUriResult@System@Windows@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F288 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_49e2a482308501440ef3a1c22ba39cb5_::operator() @ 0x180201554 (_lambda_49e2a482308501440ef3a1c22ba39cb5_--operator().c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_8f8e02938c7bfd602f428acdb1440bb5_::operator()(
        struct UserPageTelemetry::ConnectMSAccountInvoke *a1,
        int a2,
        __int64 a3)
{
  struct UserPageTelemetry::ConnectMSAccountInvoke *v4; // rdi
  int v5; // ebx
  int v6; // eax
  int v7; // eax
  const char *v8; // r9
  int v10; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v15; // [rsp+58h] [rbp+20h] BYREF

  v4 = a1;
  v5 = 1;
  if ( a2 >= 0 )
  {
    try
    {
      v15 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a3 + 64LL))(a3, &v15);
      if ( v6 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xA0,
          (__int64)"internal\\Shell\\inc\\cloudexperiencehostlaunchhelpers.h",
          (const char *)(unsigned int)v6);
      Details::GetAppResult(v15);
      v5 = v7;
      v10 = v7;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xA0,
        (__int64)"internal\\Shell\\inc\\cloudexperiencehostlaunchhelpers.h",
        v8);
      v4 = a1;
      v5 = v10;
    }
  }
  lambda_49e2a482308501440ef3a1c22ba39cb5_::operator()(v4, v5);
  return 0LL;
}
