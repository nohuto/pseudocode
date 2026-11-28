/*
 * XREFs of ?GetLaunchUri@Details@@YA?AV?$ComPtr@UIUriRuntimeClass@Foundation@Windows@@@WRL@Microsoft@@PEBG@Z @ 0x18008D284
 * Callers:
 *     ?LaunchCloudExperienceHostAndGetAsyncOperation@Details@@YA?AV?$ComPtr@U?$IAsyncOperation@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@@WRL@Microsoft@@PEBGPEAUHWND__@@_N@Z @ 0x18008D770 (-LaunchCloudExperienceHostAndGetAsyncOperation@Details@@YA-AV-$ComPtr@U-$IAsyncOperation@PEAVLau.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18000F7F4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001CEE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180049E14 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180081D14 (--$GetActivationFactory@V-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@.c)
 */

// Hidden C++ exception states: #wind=4
WCHAR *__fastcall Details::GetLaunchUri(WCHAR *a1)
{
  int v2; // eax
  __int64 v3; // rdi
  __int64 v4; // rbx
  int v5; // eax
  __int64 v7; // [rsp+28h] [rbp-48h] BYREF
  const WCHAR *v8[3]; // [rsp+30h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF
  __int64 v10; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v8[1] = (const WCHAR *)-2LL;
  v8[2] = a1;
  v8[0] = (const WCHAR *)L"ms-cxh://MOSETMSA";
  v7 = 0LL;
  v10 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Foundation.Uri", 0x17u, 0x16u);
  v2 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
         v10,
         &v7);
  if ( v2 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      31LL,
      (__int64)"internal\\onecoreuapshell\\inc\\cloudexperiencehostlaunchhelpers.h",
      (const char *)(unsigned int)v2);
  *(_QWORD *)a1 = 0LL;
  v3 = v7;
  v4 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)&hstringHeader, v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a1);
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, WCHAR *))(*(_QWORD *)v3 + 48LL))(v3, *(_QWORD *)(v4 + 24), a1);
  if ( v5 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      33LL,
      (__int64)"internal\\onecoreuapshell\\inc\\cloudexperiencehostlaunchhelpers.h",
      (const char *)(unsigned int)v5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  return a1;
}
