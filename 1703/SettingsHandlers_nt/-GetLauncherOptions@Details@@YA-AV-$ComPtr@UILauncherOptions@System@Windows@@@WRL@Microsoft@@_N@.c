/*
 * XREFs of ?GetLauncherOptions@Details@@YA?AV?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@_N@Z @ 0x180091F6C
 * Callers:
 *     ?LaunchCloudExperienceHostAndGetAsyncOperation@Details@@YA?AV?$ComPtr@U?$IAsyncOperation@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@@WRL@Microsoft@@PEBGPEAUHWND__@@_N@Z @ 0x180092224 (-LaunchCloudExperienceHostAndGetAsyncOperation@Details@@YA-AV-$ComPtr@U-$IAsyncOperation@PEAVLau.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??$?0V?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x180051C10 (--$-0V-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E600 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180090D7C (--$ActivateInstance@V-$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@@Foundation@Wind.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Details::GetLauncherOptions(__int64 *a1)
{
  int v2; // eax
  int v3; // eax
  __int64 v4; // rbx
  HSTRING_HEADER *v5; // rax
  int v6; // eax
  __int64 v8; // [rsp+20h] [rbp-50h] BYREF
  int v9; // [rsp+28h] [rbp-48h]
  __int64 v10; // [rsp+30h] [rbp-40h]
  __int64 *v11; // [rsp+38h] [rbp-38h]
  HSTRING string; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v10 = -2LL;
  v11 = a1;
  *a1 = 0LL;
  v9 = 1;
  if ( WindowsCreateStringReference(L"Windows.System.LauncherOptions", 0x1Eu, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v2 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions>>(
         (__int64)string,
         a1);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      67LL,
      (__int64)"internal\\Shell\\inc\\cloudexperiencehostlaunchhelpers.h",
      (const char *)(unsigned int)v2);
    __debugbreak();
  }
  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  v3 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))*a1)(
         *a1,
         &GUID_3ba08eb4_6e40_4dce_a1a3_2f53950afb49,
         &v8);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      69LL,
      (__int64)"internal\\Shell\\inc\\cloudexperiencehostlaunchhelpers.h",
      (const char *)(unsigned int)v3);
    __debugbreak();
  }
  v4 = v8;
  v5 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
         (HSTRING_HEADER *)&string,
         (const WCHAR **)off_1802D4D38);
  v6 = (*(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v4 + 56LL))(v4, v5[1].Reserved.Reserved1);
  if ( v6 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      71LL,
      (__int64)"internal\\Shell\\inc\\cloudexperiencehostlaunchhelpers.h",
      (const char *)(unsigned int)v6);
  *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  return a1;
}
