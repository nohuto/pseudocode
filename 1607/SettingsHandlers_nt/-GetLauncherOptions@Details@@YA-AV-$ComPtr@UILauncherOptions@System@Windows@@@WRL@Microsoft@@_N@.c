/*
 * XREFs of ?GetLauncherOptions@Details@@YA?AV?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@_N@Z @ 0x18007E8AC
 * Callers:
 *     ?LaunchCloudExperienceHostAndGetAsyncOperation@Details@@YA?AV?$ComPtr@U?$IAsyncOperation@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@@WRL@Microsoft@@PEBGPEAUHWND__@@_N@Z @ 0x18007EB30 (-LaunchCloudExperienceHostAndGetAsyncOperation@Details@@YA-AV-$ComPtr@U-$IAsyncOperation@PEAVLau.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180054328 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$?0$0BP@@StringReference@Internal@Windows@@QEAA@AEAY0BP@$$CBG@Z @ 0x18007D59C (--$-0$0BP@@StringReference@Internal@Windows@@QEAA@AEAY0BP@$$CBG@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18007D5E8 (--$ActivateInstance@V-$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@@Foundation@Wind.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F288 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Details::GetLauncherOptions(__int64 *a1)
{
  __int64 *v2; // rax
  int v3; // eax
  int v4; // eax
  __int64 v5; // rbx
  HSTRING_HEADER *v6; // rax
  int v7; // eax
  __int64 v9; // [rsp+20h] [rbp-50h] BYREF
  int v10; // [rsp+28h] [rbp-48h]
  __int64 v11; // [rsp+30h] [rbp-40h]
  __int64 *v12; // [rsp+38h] [rbp-38h]
  HSTRING_HEADER string; // [rsp+40h] [rbp-30h] BYREF
  __int64 v14; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v11 = -2LL;
  v12 = a1;
  *a1 = 0LL;
  v10 = 1;
  v2 = (__int64 *)Windows::Internal::StringReference::StringReference(
                    (HSTRING *)&string,
                    L"Windows.System.LauncherOptions");
  v3 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions>>(*v2, a1);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x43,
      (unsigned int)"internal\\Shell\\inc\\cloudexperiencehostlaunchhelpers.h",
      (const char *)(unsigned int)v3,
      v9);
    __debugbreak();
  }
  v9 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  v4 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))*a1)(
         *a1,
         &GUID_3ba08eb4_6e40_4dce_a1a3_2f53950afb49,
         &v9);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x45,
      (unsigned int)"internal\\Shell\\inc\\cloudexperiencehostlaunchhelpers.h",
      (const char *)(unsigned int)v4,
      v9);
    __debugbreak();
  }
  v5 = v9;
  v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&string, (const WCHAR **)off_180326E88);
  v7 = (*(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v5 + 56LL))(v5, v6[1].Reserved.Reserved1);
  if ( v7 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x47,
      (unsigned int)"internal\\Shell\\inc\\cloudexperiencehostlaunchhelpers.h",
      (const char *)(unsigned int)v7,
      v9);
  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  return a1;
}
