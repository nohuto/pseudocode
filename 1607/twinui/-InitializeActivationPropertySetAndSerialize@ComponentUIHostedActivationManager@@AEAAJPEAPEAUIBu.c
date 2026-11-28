/*
 * XREFs of ?InitializeActivationPropertySetAndSerialize@ComponentUIHostedActivationManager@@AEAAJPEAPEAUIBuffer@Streams@Storage@Windows@@@Z @ 0x180471B08
 * Callers:
 *     ?ActivateApplication@ComponentUIHostedActivationManager@@AEAAJPEAUIInspectable@@@Z @ 0x18046FD88 (-ActivateApplication@ComponentUIHostedActivationManager@@AEAAJPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$_SetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJIPEAPEAUIInspectable@@@ZI@Z @ 0x180065FBC (--$_SetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyV.c)
 *     ??$_SetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJ0PEAPEAUIInspectable@@@Z0@Z @ 0x180066170 (--$_SetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__.c)
 *     ??$_SetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJHPEAPEAUIInspectable@@@ZH@Z @ 0x180066250 (--$_SetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyV.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DD69C (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800FC928 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x1801142B4 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ??$_SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJEPEAPEAUIInspectable@@@ZE@Z @ 0x180114770 (--$_SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyV.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18019DA80 (--$ActivateInstance@V-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Fou.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall ComponentUIHostedActivationManager::InitializeActivationPropertySetAndSerialize(
        ComponentUIHostedActivationManager *this,
        struct Windows::Storage::Streams::IBuffer **a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // r8
  int v7; // eax
  int v8; // eax
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // r8
  int v12; // eax
  HSTRING v13; // rbx
  DWORD CurrentProcessId; // eax
  __int64 v15; // r8
  int v16; // eax
  __int64 v17; // rdx
  HSTRING_HEADER *v18; // rax
  __int64 v19; // r8
  int v20; // eax
  __int64 v21; // rdx
  CTaskWindow *v23; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v24; // [rsp+30h] [rbp-D8h] BYREF
  struct IPropertyStore *v25; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v26[2]; // [rsp+40h] [rbp-C8h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v28; // [rsp+68h] [rbp-A0h]
  HSTRING_HEADER v29; // [rsp+70h] [rbp-98h] BYREF
  __int64 v30; // [rsp+88h] [rbp-80h]
  HSTRING_HEADER v31; // [rsp+90h] [rbp-78h] BYREF
  HSTRING v32; // [rsp+A8h] [rbp-60h]
  HSTRING_HEADER v33; // [rsp+B0h] [rbp-58h] BYREF
  HSTRING v34; // [rsp+C8h] [rbp-40h]
  HSTRING_HEADER v35; // [rsp+D0h] [rbp-38h] BYREF
  HSTRING v36; // [rsp+E8h] [rbp-20h]
  HSTRING_HEADER v37; // [rsp+F0h] [rbp-18h] BYREF
  HSTRING v38; // [rsp+108h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+28h]

  v26[1] = -2LL;
  *a2 = 0LL;
  v25 = 0LL;
  v28 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Foundation.Collections.ValueSet",
    0x28u,
    0x27u);
  v4 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
         v28,
         (__int64 *)&v25);
  v5 = v4;
  v28 = 0LL;
  if ( v4 >= 0 )
  {
    CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v23, v25);
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v37, (const WCHAR **)off_180629068);
    v30 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v29,
      L"Windows.Internal.ShellExperience.ComponentUI",
      0x2Du,
      0x2Cu);
    v7 = Windows::Internal::ShellHelpers::PropertySetHelper::_SetValue<HSTRING__ *>(
           (Windows::Internal::ShellHelpers::PropertySetHelper *)&v23,
           v38,
           v6,
           v30);
    v5 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x13E,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v7);
LABEL_27:
      v30 = 0LL;
      v38 = 0LL;
      Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v23);
      goto LABEL_28;
    }
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v35, (const WCHAR **)off_180629058);
    v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**((_QWORD **)this + 45) + 32LL))(*((_QWORD *)this + 45), v26);
    v5 = v8;
    if ( v8 < 0 )
    {
      v10 = 323LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v8);
LABEL_26:
      v36 = 0LL;
      goto LABEL_27;
    }
    v8 = Windows::Internal::ShellHelpers::PropertySetHelper::_SetValue<int>(
           (Windows::Internal::ShellHelpers::PropertySetHelper *)&v23,
           v36,
           v9,
           v26[0]);
    v5 = v8;
    if ( v8 < 0 )
    {
      v10 = 324LL;
      goto LABEL_9;
    }
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v33, (const WCHAR **)off_180629050);
    v12 = Windows::Internal::ShellHelpers::PropertySetHelper::_SetValue<unsigned int>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v23,
            v34,
            v11,
            *((_DWORD *)this + 51));
    v5 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x148,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v12);
LABEL_25:
      v34 = 0LL;
      goto LABEL_26;
    }
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v31, (const WCHAR **)off_180629060);
    v13 = v32;
    CurrentProcessId = GetCurrentProcessId();
    v16 = Windows::Internal::ShellHelpers::PropertySetHelper::_SetValue<unsigned int>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v23,
            v13,
            v15,
            CurrentProcessId);
    v5 = v16;
    if ( v16 < 0 )
    {
      v17 = 332LL;
LABEL_16:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v17,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v16);
LABEL_24:
      v32 = 0LL;
      goto LABEL_25;
    }
    v18 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180629070);
    v16 = Windows::Internal::ShellHelpers::PropertySetHelper::_SetValue<unsigned char>(
            &v23,
            (__int64)v18[1].Reserved.Reserved1,
            v19,
            0);
    v5 = v16;
    v28 = 0LL;
    if ( v16 < 0 )
    {
      v17 = 334LL;
      goto LABEL_16;
    }
    v24 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    v20 = RoCreatePropertySetSerializer(&v24);
    v5 = v20;
    if ( v20 >= 0 )
    {
      v20 = (*(__int64 (__fastcall **)(__int64, struct IPropertyStore *, struct Windows::Storage::Streams::IBuffer **))(*(_QWORD *)v24 + 48LL))(
              v24,
              v25,
              a2);
      v5 = v20;
      if ( v20 >= 0 )
      {
        v5 = 0;
        goto LABEL_23;
      }
      v21 = 339LL;
    }
    else
    {
      v21 = 337LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      (const char *)(unsigned int)v20);
LABEL_23:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    goto LABEL_24;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x137,
    (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
    (const char *)(unsigned int)v4);
LABEL_28:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v25);
  return v5;
}
