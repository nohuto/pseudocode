/*
 * XREFs of ?GetAppResult@Details@@YA?AW4CloudExperienceHostResult@@PEAUILaunchUriResult@System@Windows@@@Z @ 0x18019950C
 * Callers:
 *     ?LaunchCloudExperienceHost@@YAJPEBGPEAUHWND__@@PEAW4CloudExperienceHostResult@@_N@Z @ 0x18019AE4C (-LaunchCloudExperienceHost@@YAJPEBGPEAUHWND__@@PEAW4CloudExperienceHostResult@@_N@Z.c)
 *     _lambda_27b61ee8e3fe74681554847db7c25198_::operator() @ 0x1801D5990 (_lambda_27b61ee8e3fe74681554847db7c25198_--operator().c)
 *     _lambda_702512870b35afc1acaf3db8ed5f0585_::operator() @ 0x1801D5C44 (_lambda_702512870b35afc1acaf3db8ed5f0585_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180020198 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ??$Initialize@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@String@Internal@Windows@@QEAAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@12@Udummy_t@_StringDetail@12@@Z @ 0x180038000 (--$Initialize@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@String@.c)
 *     ??$As@UIPropertyValue@Foundation@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800872E0 (--$As@UIPropertyValue@Foundation@Windows@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV-$ComPt.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800CAE64 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18015CD0C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??8Internal@Windows@@YA_NAEBVString@01@0@Z @ 0x180166FA0 (--8Internal@Windows@@YA_NAEBVString@01@0@Z.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall Details::GetAppResult(__int64 a1)
{
  int v2; // eax
  int v3; // eax
  __int64 v4; // rsi
  HSTRING_HEADER *v5; // rbx
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // ebx
  __int64 v10; // rax
  int v11; // eax
  __int64 (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // [rsp+20h] [rbp-60h] BYREF
  __int64 v13; // [rsp+28h] [rbp-58h] BYREF
  __int64 v14; // [rsp+30h] [rbp-50h] BYREF
  HSTRING v15; // [rsp+38h] [rbp-48h] BYREF
  HSTRING v16; // [rsp+40h] [rbp-40h] BYREF
  __int64 v17[2]; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER v18; // [rsp+58h] [rbp-28h] BYREF
  __int64 v19; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v17[1] = -2LL;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  v2 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)a1 + 56LL))(
         a1,
         &v12);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      92LL,
      (__int64)"internal\\shell\\inc\\cloudexperiencehostlaunchhelpers.h",
      (const char *)(unsigned int)v2);
    __debugbreak();
  }
  if ( v12 )
  {
    v13 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    v3 = (**v12)(v12, &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca, &v13);
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        101LL,
        (__int64)"internal\\shell\\inc\\cloudexperiencehostlaunchhelpers.h",
        (const char *)(unsigned int)v3);
      __debugbreak();
    }
    v14 = 0LL;
    v4 = v13;
    v5 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v18, (const WCHAR **)&off_180321C88);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    v6 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v4 + 48LL))(
           v4,
           v5[1].Reserved.Reserved1,
           &v14);
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        105LL,
        (__int64)"internal\\shell\\inc\\cloudexperiencehostlaunchhelpers.h",
        (const char *)(unsigned int)v6);
    v19 = 0LL;
    v17[0] = 0LL;
    v7 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Foundation::IPropertyValue>(&v14, v17);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        107LL,
        (__int64)"internal\\shell\\inc\\cloudexperiencehostlaunchhelpers.h",
        (const char *)(unsigned int)v7);
      __debugbreak();
    }
    v16 = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v17[0] + 152LL))(v17[0], &v16);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        109LL,
        (__int64)"internal\\shell\\inc\\cloudexperiencehostlaunchhelpers.h",
        (const char *)(unsigned int)v8);
      __debugbreak();
    }
    v9 = 0;
    v10 = 0LL;
    while ( 1 )
    {
      v15 = 0LL;
      v11 = Windows::Internal::String::Initialize<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
              &v15,
              (const WCHAR **)&(&off_180321C90)[v10]);
      if ( v11 < 0 )
        break;
      if ( Windows::Internal::operator==(&v16, &v15) )
      {
        Windows::Internal::String::~String(&v15);
        Windows::Internal::String::~String(&v16);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v17);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
        goto LABEL_18;
      }
      Windows::Internal::String::~String(&v15);
      v10 = ++v9;
      if ( (unsigned __int64)v9 >= 4 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          123LL,
          (__int64)"internal\\shell\\inc\\cloudexperiencehostlaunchhelpers.h",
          (const char *)0x8000FFFFLL);
        __debugbreak();
      }
    }
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      115LL,
      (__int64)"internal\\shell\\inc\\cloudexperiencehostlaunchhelpers.h",
      (const char *)(unsigned int)v11);
  }
  else
  {
LABEL_18:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  }
}
