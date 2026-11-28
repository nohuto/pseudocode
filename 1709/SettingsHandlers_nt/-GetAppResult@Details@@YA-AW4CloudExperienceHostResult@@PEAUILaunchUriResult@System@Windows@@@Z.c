/*
 * XREFs of ?GetAppResult@Details@@YA?AW4CloudExperienceHostResult@@PEAUILaunchUriResult@System@Windows@@@Z @ 0x18008CFAC
 * Callers:
 *     ?LaunchCloudExperienceHost@@YAJPEBGPEAUHWND__@@PEAW4CloudExperienceHostResult@@_N@Z @ 0x18008D668 (-LaunchCloudExperienceHost@@YAJPEBGPEAUHWND__@@PEAW4CloudExperienceHostResult@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18000F7F4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001CEE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x18008A72C (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ??$As@UIPropertyValue@Foundation@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18008C2C4 (--$As@UIPropertyValue@Foundation@Windows@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV-$ComPt.c)
 *     ??8Internal@Windows@@YA_NAEBVString@01@0@Z @ 0x18008CE64 (--8Internal@Windows@@YA_NAEBVString@01@0@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DB74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall Details::GetAppResult(__int64 a1)
{
  int v2; // eax
  int v3; // eax
  __int64 v4; // rdi
  __int64 v5; // rbx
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
  _BYTE v21[32]; // [rsp+58h] [rbp-28h] BYREF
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
      74LL,
      (__int64)"internal\\onecoreuapshell\\inc\\cloudexperiencehostlaunchhelpers.h",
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
        83LL,
        (__int64)"internal\\onecoreuapshell\\inc\\cloudexperiencehostlaunchhelpers.h",
        (const char *)(unsigned int)v3);
      __debugbreak();
    }
    v16 = 0LL;
    v4 = v17;
    v5 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v21, (const WCHAR **)off_1802888E0);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v4 + 48LL))(v4, *(_QWORD *)(v5 + 24), &v16);
    if ( v6 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        87LL,
        (__int64)"internal\\onecoreuapshell\\inc\\cloudexperiencehostlaunchhelpers.h",
        (const char *)(unsigned int)v6);
    v20[0] = 0LL;
    v7 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Foundation::IPropertyValue>(&v16, v20);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        89LL,
        (__int64)"internal\\onecoreuapshell\\inc\\cloudexperiencehostlaunchhelpers.h",
        (const char *)(unsigned int)v7);
      __debugbreak();
    }
    v19 = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v20[0] + 152LL))(v20[0], &v19);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        91LL,
        (__int64)"internal\\onecoreuapshell\\inc\\cloudexperiencehostlaunchhelpers.h",
        (const char *)(unsigned int)v8);
      __debugbreak();
    }
    v9 = 0;
    for ( i = (const WCHAR **)off_1802888E8; ; ++i )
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
          97LL,
          (__int64)"internal\\onecoreuapshell\\inc\\cloudexperiencehostlaunchhelpers.h",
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
