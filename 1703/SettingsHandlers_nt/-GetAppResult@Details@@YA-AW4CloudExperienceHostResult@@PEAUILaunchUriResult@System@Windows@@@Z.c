/*
 * XREFs of ?GetAppResult@Details@@YA?AW4CloudExperienceHostResult@@PEAUILaunchUriResult@System@Windows@@@Z @ 0x180091A08
 * Callers:
 *     ?LaunchCloudExperienceHost@@YAJPEBGPEAUHWND__@@PEAW4CloudExperienceHostResult@@_N@Z @ 0x18009211C (-LaunchCloudExperienceHost@@YAJPEBGPEAUHWND__@@PEAW4CloudExperienceHostResult@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??$?0V?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x180051C10 (--$-0V-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E600 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x18008BAF0 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ??$As@UIPropertyValue@Foundation@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180090E18 (--$As@UIPropertyValue@Foundation@Windows@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV-$ComPt.c)
 *     ??8Internal@Windows@@YA_NAEBVString@01@0@Z @ 0x180091860 (--8Internal@Windows@@YA_NAEBVString@01@0@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180092788 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall Details::GetAppResult(__int64 a1)
{
  int v2; // eax
  int v3; // eax
  __int64 v4; // rdi
  HSTRING_HEADER *v5; // rbx
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // edi
  const WCHAR **i; // rsi
  HSTRING v11; // rbx
  int v12; // eax
  void *v13; // rdx
  unsigned int v14; // r8d
  __int64 (__fastcall ***v15)(_QWORD, GUID *, __int64 *); // [rsp+20h] [rbp-60h] BYREF
  __int64 v16; // [rsp+28h] [rbp-58h] BYREF
  __int64 v17; // [rsp+30h] [rbp-50h] BYREF
  HSTRING string; // [rsp+38h] [rbp-48h] BYREF
  HSTRING v19; // [rsp+40h] [rbp-40h] BYREF
  __int64 v20[2]; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-28h] BYREF
  __int64 v22; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v20[1] = -2LL;
  v15 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  v2 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)a1 + 56LL))(
         a1,
         &v15);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      98LL,
      (__int64)"internal\\Shell\\inc\\cloudexperiencehostlaunchhelpers.h",
      (const char *)(unsigned int)v2);
    __debugbreak();
  }
  if ( v15 )
  {
    v17 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    v3 = (**v15)(v15, &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca, &v17);
    if ( v3 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        107LL,
        (__int64)"internal\\Shell\\inc\\cloudexperiencehostlaunchhelpers.h",
        (const char *)(unsigned int)v3);
      __debugbreak();
    }
    v16 = 0LL;
    v4 = v17;
    v5 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_1802D4D40);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    v6 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v4 + 48LL))(
           v4,
           v5[1].Reserved.Reserved1,
           &v16);
    if ( v6 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        111LL,
        (__int64)"internal\\Shell\\inc\\cloudexperiencehostlaunchhelpers.h",
        (const char *)(unsigned int)v6);
    v22 = 0LL;
    v20[0] = 0LL;
    v7 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Foundation::IPropertyValue>(&v16, v20);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        113LL,
        (__int64)"internal\\Shell\\inc\\cloudexperiencehostlaunchhelpers.h",
        (const char *)(unsigned int)v7);
      __debugbreak();
    }
    v19 = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v20[0] + 152LL))(v20[0], &v19);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        115LL,
        (__int64)"internal\\Shell\\inc\\cloudexperiencehostlaunchhelpers.h",
        (const char *)(unsigned int)v8);
      __debugbreak();
    }
    v9 = 0;
    for ( i = (const WCHAR **)off_1802D4D48; ; ++i )
    {
      v11 = 0LL;
      string = 0LL;
      if ( *i )
      {
        v12 = Windows::Internal::String::_InitializeHelper(&string, *i);
        v11 = string;
      }
      else
      {
        v12 = -2147467261;
      }
      if ( v12 < 0 )
      {
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          121LL,
          (__int64)"internal\\Shell\\inc\\cloudexperiencehostlaunchhelpers.h",
          (const char *)(unsigned int)v12);
        return;
      }
      if ( Windows::Internal::operator==(&v19, &string) )
        break;
      if ( v11 )
        WindowsDeleteString(v11);
      if ( (unsigned int)++v9 >= 7 )
      {
        wil::details::in1diag3::Throw_Hr(retaddr, v13, v14, (const char *)0x8000FFFFLL, (int)v15);
        __debugbreak();
      }
    }
    if ( v11 )
      WindowsDeleteString(v11);
    if ( v19 )
      WindowsDeleteString(v19);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v20);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
}
