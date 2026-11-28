/*
 * XREFs of _lambda_27b61ee8e3fe74681554847db7c25198_::operator() @ 0x1801D5990
 * Callers:
 *     _lambda_db757a1295c9018977e30fb33fe462eb_::operator() @ 0x1801D5E60 (_lambda_db757a1295c9018977e30fb33fe462eb_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800CAE64 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAppResult@Details@@YA?AW4CloudExperienceHostResult@@PEAUILaunchUriResult@System@Windows@@@Z @ 0x18019950C (-GetAppResult@Details@@YA-AW4CloudExperienceHostResult@@PEAUILaunchUriResult@System@Windows@@@Z.c)
 *     _lambda_a2a358ee27f310bbfdc762cd7a565141_::operator() @ 0x1801D5D44 (_lambda_a2a358ee27f310bbfdc762cd7a565141_--operator().c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_27b61ee8e3fe74681554847db7c25198_::operator()(
        struct UserPageTelemetry::ChangePassword *a1,
        int a2,
        __int64 a3)
{
  struct UserPageTelemetry::ChangePassword *v4; // rdi
  int v5; // eax
  wil *v6; // rcx
  unsigned int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v12; // [rsp+58h] [rbp+20h] BYREF

  v4 = a1;
  if ( a2 >= 0 )
  {
    try
    {
      v12 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
      v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a3 + 64LL))(a3, &v12);
      if ( v5 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          154LL,
          (__int64)"internal\\Shell\\inc\\cloudexperiencehostlaunchhelpers.h",
          (const char *)(unsigned int)v5);
      Details::GetAppResult(v12);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    }
    catch ( ... )
    {
      v8 = wil::ResultFromCaughtException(v6);
      wil::details::in1diag3::Log_Hr(
        retaddr,
        154LL,
        (__int64)"internal\\Shell\\inc\\cloudexperiencehostlaunchhelpers.h",
        (const char *)v8);
      v4 = a1;
    }
  }
  lambda_a2a358ee27f310bbfdc762cd7a565141_::operator()(v4);
  return 0LL;
}
