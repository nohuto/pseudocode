/*
 * XREFs of ?InsertExperienceIdAndSerialize@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEBGPEAPEAUIBuffer@Streams@Storage@4@@Z @ 0x1800DA300
 * Callers:
 *     ??$ActivateExperienceWithPropertySetCore@V_lambda_90fecc592580daee4c05eac4c638cdc2_@@@@YAJPEBGPEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@AEBV_lambda_90fecc592580daee4c05eac4c638cdc2_@@@Z @ 0x18002D574 (--$ActivateExperienceWithPropertySetCore@V_lambda_90fecc592580daee4c05eac4c638cdc2_@@@@YAJPEBGPE.c)
 *     ??$ActivateExperienceWithPropertySetCore@V_lambda_8bd04181e3f7733dc8d539cb679ff25f_@@@@YAJPEBGPEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@AEBV_lambda_8bd04181e3f7733dc8d539cb679ff25f_@@@Z @ 0x1800D9EBC (--$ActivateExperienceWithPropertySetCore@V_lambda_8bd04181e3f7733dc8d539cb679ff25f_@@@@YAJPEBGPE.c)
 *     ??$ActivateExperienceWithPropertySetCore@V_lambda_ed68a437531c5f65600b47a219a8df56_@@@@YAJPEBGPEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@AEBV_lambda_ed68a437531c5f65600b47a219a8df56_@@@Z @ 0x18037F644 (--$ActivateExperienceWithPropertySetCore@V_lambda_ed68a437531c5f65600b47a219a8df56_@@@@YAJPEBGPE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$_SetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJ0PEAPEAUIInspectable@@@Z0@Z @ 0x180066170 (--$_SetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DD69C (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIBuffer@Streams@Storage@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DF128 (-InternalRelease@-$ComPtr@UIBuffer@Streams@Storage@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800FC928 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x1801142B4 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall InsertExperienceIdAndSerialize(
        struct IPropertyStore *a1,
        const unsigned __int16 *a2,
        struct Windows::Storage::Streams::IBuffer **a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  __int64 v10; // rbx
  __int64 v11; // rax
  __int64 v12; // r8
  int v13; // eax
  __int64 v14; // [rsp+28h] [rbp-29h] BYREF
  const unsigned __int16 *v15; // [rsp+30h] [rbp-21h] BYREF
  _BYTE v16[8]; // [rsp+38h] [rbp-19h] BYREF
  __int64 v17; // [rsp+40h] [rbp-11h]
  _BYTE v18[24]; // [rsp+48h] [rbp-9h] BYREF
  __int64 v19; // [rsp+60h] [rbp+Fh]
  _BYTE v20[24]; // [rsp+68h] [rbp+17h] BYREF
  __int64 v21; // [rsp+80h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v17 = -2LL;
  v15 = a2;
  *a3 = 0LL;
  CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)v16, a1);
  if ( a2
    && (v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v20, &v15),
        v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v18, off_1805D7468),
        v13 = Windows::Internal::ShellHelpers::PropertySetHelper::_SetValue<HSTRING__ *>(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)v16,
                *(HSTRING *)(v11 + 24),
                v12,
                *(_QWORD *)(v10 + 24)),
        v7 = v13,
        v19 = 0LL,
        v21 = 0LL,
        v13 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x46,
      (unsigned int)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
      (const char *)(unsigned int)v13,
      v14);
  }
  else
  {
    v14 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    v6 = RoCreatePropertySetSerializer(&v14);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4A,
        (unsigned int)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
        (const char *)(unsigned int)v6,
        v14);
    }
    else
    {
      v15 = 0LL;
      v8 = (*(__int64 (__fastcall **)(__int64, struct IPropertyStore *, struct Windows::Storage::Streams::IBuffer **))(*(_QWORD *)v14 + 48LL))(
             v14,
             a1,
             a3);
      v7 = v8;
      if ( v8 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4D,
          (unsigned int)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
          (const char *)(unsigned int)v8,
          v14);
      Microsoft::WRL::ComPtr<Windows::Storage::Streams::IBuffer>::InternalRelease(&v15);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(v16);
  return v7;
}
