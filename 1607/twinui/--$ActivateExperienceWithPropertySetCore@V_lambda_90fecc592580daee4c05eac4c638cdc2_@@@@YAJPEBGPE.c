/*
 * XREFs of ??$ActivateExperienceWithPropertySetCore@V_lambda_90fecc592580daee4c05eac4c638cdc2_@@@@YAJPEBGPEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@AEBV_lambda_90fecc592580daee4c05eac4c638cdc2_@@@Z @ 0x18002D574
 * Callers:
 *     ?ActivateApplicationForExperienceWithPropertySetAndWindowFactory@@YAJPEBG0PEAUIInspectable@@0PEAUIPropertySet@Collections@Foundation@Windows@@1W4ActivateApplicationForExperienceOptions@@PEAK@Z @ 0x18002D830 (-ActivateApplicationForExperienceWithPropertySetAndWindowFactory@@YAJPEBG0PEAUIInspectable@@0PEA.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _lambda_90fecc592580daee4c05eac4c638cdc2_::operator() @ 0x18002D754 (_lambda_90fecc592580daee4c05eac4c638cdc2_--operator().c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CoCreateActivationManagerAndSetProperties@@YAJPEAUIBuffer@Streams@Storage@Windows@@PEAPEAUIApplicationActivationManagerPriv@@@Z @ 0x1800DA1A4 (-CoCreateActivationManagerAndSetProperties@@YAJPEAUIBuffer@Streams@Storage@Windows@@PEAPEAUIAppl.c)
 *     ?InsertExperienceIdAndSerialize@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEBGPEAPEAUIBuffer@Streams@Storage@4@@Z @ 0x1800DA300 (-InsertExperienceIdAndSerialize@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEBGPEAPEAU.c)
 *     ??$Make@VCImmersiveWindowFactory@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCImmersiveWindowFactory@@@12@XZ @ 0x1800DB908 (--$Make@VCImmersiveWindowFactory@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCImmersiveWindowFactory.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DD69C (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@CImmersiveWindowFactory@@UEAAKXZ @ 0x1800DDF00 (-Release@CImmersiveWindowFactory@@UEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIBuffer@Streams@Storage@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DF128 (-InternalRelease@-$ComPtr@UIBuffer@Streams@Storage@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800FC928 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x1801142B4 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ??$_SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJEPEAPEAUIInspectable@@@ZE@Z @ 0x180114770 (--$_SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyV.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18019DA80 (--$ActivateInstance@V-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Fou.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall ActivateExperienceWithPropertySetCore<_lambda_90fecc592580daee4c05eac4c638cdc2_>(
        __int64 a1,
        struct IPropertyStore *a2,
        char a3,
        __int64 a4)
{
  struct IPropertyStore *v6; // rdx
  __int64 v7; // rax
  __int64 v8; // r9
  __int64 v9; // r8
  int v10; // eax
  unsigned int v11; // ebx
  CImmersiveWindowFactory *v12; // rdi
  int inserted; // eax
  int v14; // eax
  __int64 v15; // r9
  int v16; // eax
  unsigned int v17; // esi
  unsigned int (__fastcall *v18)(CImmersiveWindowFactory *__hidden); // rax
  int v20; // eax
  struct IPropertyStore *v21; // [rsp+20h] [rbp-60h] BYREF
  struct IApplicationActivationManagerPriv *v22; // [rsp+28h] [rbp-58h] BYREF
  struct Windows::Storage::Streams::IBuffer *v23; // [rsp+30h] [rbp-50h] BYREF
  CImmersiveWindowFactory *v24; // [rsp+38h] [rbp-48h] BYREF
  _BYTE v25[8]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v26; // [rsp+48h] [rbp-38h]
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  __int64 v28; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v26 = -2LL;
  v21 = a2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v21);
  v6 = v21;
  if ( !v21 )
  {
    v28 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Foundation.Collections.ValueSet",
      0x28u,
      0x27u);
    v20 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
            v28,
            &v21);
    v11 = v20;
    v28 = 0LL;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x67,
        (unsigned int)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
        (const char *)(unsigned int)v20,
        (int)v21);
      goto LABEL_23;
    }
    v6 = v21;
  }
  CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)v25, v6);
  v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &off_1805DA678);
  LOBYTE(v8) = a3 & 1;
  v10 = Windows::Internal::ShellHelpers::PropertySetHelper::_SetValue<unsigned char>(v25, *(_QWORD *)(v7 + 24), v9, v8);
  v11 = v10;
  v28 = 0LL;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6F,
      (unsigned int)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
      (const char *)(unsigned int)v10,
      (int)v21);
  }
  else
  {
    Microsoft::WRL::Details::Make<CImmersiveWindowFactory>(&v24);
    v12 = v24;
    if ( v24 )
    {
      *((_BYTE *)v24 + 73) = a3 & 1;
      v23 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Storage::Streams::IBuffer>::InternalRelease(&v23);
      inserted = InsertExperienceIdAndSerialize(v21, L"Windows.Internal.ShellExperience.HostedFramework", &v23);
      v11 = inserted;
      if ( inserted < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x77,
          (unsigned int)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
          (const char *)(unsigned int)inserted,
          (int)v21);
      }
      else
      {
        v22 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
        v14 = CoCreateActivationManagerAndSetProperties(v23, &v22);
        v11 = v14;
        if ( v14 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x7A,
            (unsigned int)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
            (const char *)(unsigned int)v14,
            (int)v21);
        }
        else
        {
          v15 = 16777222LL;
          if ( (a3 & 2) != 0 )
            v15 = 16908294LL;
          if ( (a3 & 4) != 0 )
            LODWORD(v15) = v15 | 0x8000000;
          if ( (a3 & 8) != 0 )
            v15 = (unsigned int)v15 & 0xFFFFFFFB;
          v16 = lambda_90fecc592580daee4c05eac4c638cdc2_::operator()(a4, v22, v12, v15);
          v17 = v16;
          v11 = -2144927150;
          if ( v16 != -2144927150 )
          {
            v11 = -2144927149;
            if ( v16 != -2144927149 )
            {
              if ( v16 < 0 )
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x97,
                  (unsigned int)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
                  (const char *)(unsigned int)v16,
                  (int)v21);
              v11 = v17;
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
      }
      Microsoft::WRL::ComPtr<Windows::Storage::Streams::IBuffer>::InternalRelease(&v23);
    }
    else
    {
      v11 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x73,
        (unsigned int)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
        (const char *)0x8007000ELL,
        (int)v21);
    }
    if ( v12 )
    {
      v24 = 0LL;
      v18 = *(unsigned int (__fastcall **)(CImmersiveWindowFactory *__hidden))(*(_QWORD *)v12 + 16LL);
      if ( v18 == CImmersiveWindowFactory::Release )
        CImmersiveWindowFactory::Release(v12);
      else
        v18(v12);
    }
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(v25);
LABEL_23:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v21);
  return v11;
}
