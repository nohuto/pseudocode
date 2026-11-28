/*
 * XREFs of ??$ActivateExperienceWithPropertySetCore@V_lambda_8bd04181e3f7733dc8d539cb679ff25f_@@@@YAJPEBGPEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@AEBV_lambda_8bd04181e3f7733dc8d539cb679ff25f_@@@Z @ 0x1800D9EBC
 * Callers:
 *     ?ActivateApplicationForExperienceWithPropertySet@@YAJPEBG0PEAUIInspectable@@0PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z @ 0x18018D718 (-ActivateApplicationForExperienceWithPropertySet@@YAJPEBG0PEAUIInspectable@@0PEAUIPropertySet@Co.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _lambda_8bd04181e3f7733dc8d539cb679ff25f_::operator() @ 0x1800DA0D0 (_lambda_8bd04181e3f7733dc8d539cb679ff25f_--operator().c)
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
__int64 __fastcall ActivateExperienceWithPropertySetCore<_lambda_8bd04181e3f7733dc8d539cb679ff25f_>(
        unsigned __int16 *a1,
        struct IPropertyStore *a2,
        char a3,
        __int64 a4)
{
  struct IPropertyStore *v7; // rdx
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rax
  __int64 v11; // r9
  __int64 v12; // r8
  int v13; // eax
  CImmersiveWindowFactory *v14; // rdi
  int inserted; // eax
  int v16; // eax
  __int64 v17; // r9
  int v18; // eax
  unsigned int v19; // esi
  unsigned int (__fastcall *v21)(CImmersiveWindowFactory *__hidden); // rax
  struct IPropertyStore *v22; // [rsp+20h] [rbp-60h] BYREF
  struct IApplicationActivationManagerPriv *v23; // [rsp+28h] [rbp-58h] BYREF
  struct Windows::Storage::Streams::IBuffer *v24; // [rsp+30h] [rbp-50h] BYREF
  CImmersiveWindowFactory *v25; // [rsp+38h] [rbp-48h] BYREF
  _BYTE v26[8]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v27; // [rsp+48h] [rbp-38h]
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  __int64 v29; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v27 = -2LL;
  v22 = a2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v22);
  v7 = v22;
  if ( !v22 )
  {
    v29 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Foundation.Collections.ValueSet",
      0x28u,
      0x27u);
    v8 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
           v29,
           &v22);
    v9 = v8;
    v29 = 0LL;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x67,
        (unsigned int)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
        (const char *)(unsigned int)v8,
        (int)v22);
      goto LABEL_23;
    }
    v7 = v22;
  }
  CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)v26, v7);
  v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &off_1805DA678);
  LOBYTE(v11) = a3 & 1;
  v13 = Windows::Internal::ShellHelpers::PropertySetHelper::_SetValue<unsigned char>(
          v26,
          *(_QWORD *)(v10 + 24),
          v12,
          v11);
  v9 = v13;
  v29 = 0LL;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6F,
      (unsigned int)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
      (const char *)(unsigned int)v13,
      (int)v22);
  }
  else
  {
    Microsoft::WRL::Details::Make<CImmersiveWindowFactory>(&v25);
    v14 = v25;
    if ( v25 )
    {
      *((_BYTE *)v25 + 73) = a3 & 1;
      v24 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Storage::Streams::IBuffer>::InternalRelease(&v24);
      inserted = InsertExperienceIdAndSerialize(v22, a1, &v24);
      v9 = inserted;
      if ( inserted < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x77,
          (unsigned int)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
          (const char *)(unsigned int)inserted,
          (int)v22);
      }
      else
      {
        v23 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
        v16 = CoCreateActivationManagerAndSetProperties(v24, &v23);
        v9 = v16;
        if ( v16 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x7A,
            (unsigned int)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
            (const char *)(unsigned int)v16,
            (int)v22);
        }
        else
        {
          v17 = 16777222LL;
          if ( (a3 & 2) != 0 )
            v17 = 16908294LL;
          if ( (a3 & 4) != 0 )
            LODWORD(v17) = v17 | 0x8000000;
          if ( (a3 & 8) != 0 )
            v17 = (unsigned int)v17 & 0xFFFFFFFB;
          v18 = lambda_8bd04181e3f7733dc8d539cb679ff25f_::operator()(a4, v23, v14, v17);
          v19 = v18;
          v9 = -2144927150;
          if ( v18 != -2144927150 )
          {
            v9 = -2144927149;
            if ( v18 != -2144927149 )
            {
              if ( v18 < 0 )
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x97,
                  (unsigned int)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
                  (const char *)(unsigned int)v18,
                  (int)v22);
              v9 = v19;
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
      }
      Microsoft::WRL::ComPtr<Windows::Storage::Streams::IBuffer>::InternalRelease(&v24);
    }
    else
    {
      v9 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x73,
        (unsigned int)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
        (const char *)0x8007000ELL,
        (int)v22);
    }
    if ( v14 )
    {
      v25 = 0LL;
      v21 = *(unsigned int (__fastcall **)(CImmersiveWindowFactory *__hidden))(*(_QWORD *)v14 + 16LL);
      if ( v21 == CImmersiveWindowFactory::Release )
        CImmersiveWindowFactory::Release(v14);
      else
        v21(v14);
    }
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(v26);
LABEL_23:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v22);
  return v9;
}
