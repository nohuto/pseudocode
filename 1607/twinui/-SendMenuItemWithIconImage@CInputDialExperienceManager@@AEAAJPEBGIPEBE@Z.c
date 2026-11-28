/*
 * XREFs of ?SendMenuItemWithIconImage@CInputDialExperienceManager@@AEAAJPEBGIPEBE@Z @ 0x1803A01D4
 * Callers:
 *     ?PopulateMenu@CInputDialExperienceManager@@UEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18039F8E0 (-PopulateMenu@CInputDialExperienceManager@@UEAAJAEBV-$vector@UInputDialMenuItem@@V-$allocator@UI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIPropertyValue@Foundation@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180066330 (--$As@UIPropertyValue@Foundation@Windows@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV-$ComPt.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DD69C (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800DD7D8 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800FC928 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@1@Z @ 0x1801120C8 (-Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundat.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18019DA80 (--$ActivateInstance@V-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Fou.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall CInputDialExperienceManager::SendMenuItemWithIconImage(
        CInputDialExperienceManager *this,
        CTaskWindow *a2,
        unsigned int a3,
        const unsigned __int8 *a4)
{
  __int64 v7; // rbx
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // eax
  __int64 v11; // rdi
  HSTRING_HEADER *v12; // rbx
  int v13; // eax
  int v14; // eax
  int v15; // eax
  struct Windows::Foundation::Collections::IPropertySet *v16; // rbx
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rbx
  HSTRING_HEADER *v20; // rax
  __int64 v21; // rbx
  HSTRING_HEADER *v22; // rax
  HSTRING_HEADER *v23; // rax
  struct Windows::Foundation::Collections::IPropertySet *v24; // r9
  _BYTE v26[8]; // [rsp+30h] [rbp-49h] BYREF
  __int64 v27; // [rsp+38h] [rbp-41h] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v28; // [rsp+40h] [rbp-39h] BYREF
  CTaskWindow *v29; // [rsp+48h] [rbp-31h] BYREF
  CTaskWindow *v30; // [rsp+50h] [rbp-29h] BYREF
  CTaskWindow *v31; // [rsp+58h] [rbp-21h] BYREF
  __int64 v32; // [rsp+60h] [rbp-19h] BYREF
  __int64 v33[2]; // [rsp+68h] [rbp-11h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+78h] [rbp-1h] BYREF
  __int64 v35; // [rsp+90h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v33[1] = -2LL;
  v31 = a2;
  v30 = 0LL;
  v7 = *((_QWORD *)this + 48);
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v30);
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, const unsigned __int8 *, CTaskWindow **))(*(_QWORD *)v7 + 208LL))(
         v7,
         a3,
         a4,
         &v30);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v33[0] = 0LL;
    v10 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Foundation::IPropertyValue>(&v30, v33);
    v9 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1AB,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v10);
LABEL_25:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v33);
      goto LABEL_26;
    }
    v29 = 0LL;
    v11 = *((_QWORD *)this + 48);
    v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&v31);
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v29);
    v13 = (*(__int64 (__fastcall **)(__int64, PVOID, CTaskWindow **))(*(_QWORD *)v11 + 144LL))(
            v11,
            v12[1].Reserved.Reserved1,
            &v29);
    v9 = v13;
    v35 = 0LL;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1AE,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v13);
LABEL_24:
      Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v29);
      goto LABEL_25;
    }
    v32 = 0LL;
    v14 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Foundation::IPropertyValue>(&v29, &v32);
    v9 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1B0,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v14);
LABEL_23:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v32);
      goto LABEL_24;
    }
    v28 = 0LL;
    v35 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Foundation.Collections.ValueSet",
      0x28u,
      0x27u);
    v15 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
            v35,
            (__int64 *)&v28);
    v9 = v15;
    v35 = 0LL;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1B3,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v15);
LABEL_22:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v28);
      goto LABEL_23;
    }
    v16 = v28;
    v31 = v28;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v31);
    v27 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    v17 = (**(__int64 (__fastcall ***)(struct Windows::Foundation::Collections::IPropertySet *, GUID *, __int64 *))v16)(
            v16,
            &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca,
            &v27);
    v9 = v17;
    if ( v17 >= 0 )
    {
      v19 = v27;
      v20 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180628BC0);
      v17 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64, _BYTE *))(*(_QWORD *)v19 + 80LL))(
              v19,
              v20[1].Reserved.Reserved1,
              v33[0],
              v26);
      v9 = v17;
      v35 = 0LL;
      if ( v17 >= 0 )
      {
        v21 = v27;
        v22 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                &hstringHeader,
                (const WCHAR **)off_180628BF0);
        v17 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64, _BYTE *))(*(_QWORD *)v21 + 80LL))(
                v21,
                v22[1].Reserved.Reserved1,
                v32,
                v26);
        v9 = v17;
        v35 = 0LL;
        if ( v17 >= 0 )
        {
          v23 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                  &hstringHeader,
                  (const WCHAR **)off_180628C20);
          v17 = CSingleViewShellExperience::Reactivate(
                  (CInputDialExperienceManager *)((char *)this + 120),
                  (HSTRING)v23[1].Reserved.Reserved1,
                  v28,
                  v24);
          v9 = v17;
          v35 = 0LL;
          if ( v17 >= 0 )
          {
            v9 = 0;
            goto LABEL_21;
          }
          v18 = 449LL;
        }
        else
        {
          v18 = 446LL;
        }
      }
      else
      {
        v18 = 443LL;
      }
    }
    else
    {
      v18 = 438LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)v17);
LABEL_21:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v31);
    goto LABEL_22;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1A9,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    (const char *)(unsigned int)v8);
LABEL_26:
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v30);
  return v9;
}
