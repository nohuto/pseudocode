/*
 * XREFs of ?LaunchCloudExperienceHostAndGetAsyncOperation@Details@@YA?AV?$ComPtr@U?$IAsyncOperation@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@@WRL@Microsoft@@PEBGPEAUHWND__@@_N@Z @ 0x18019AF70
 * Callers:
 *     ?LaunchCloudExperienceHost@@YAJPEBGPEAUHWND__@@PEAW4CloudExperienceHostResult@@_N@Z @ 0x18019AE4C (-LaunchCloudExperienceHost@@YAJPEBGPEAUHWND__@@PEAW4CloudExperienceHostResult@@_N@Z.c)
 *     ??$LaunchCloudExperienceHostAsyncWithCallback@V_lambda_2b3018f571a65ef077f0e0038992ee6e_@@@@YAJPEBGPEAUHWND__@@$$QEAV_lambda_2b3018f571a65ef077f0e0038992ee6e_@@_N@Z @ 0x1801D03B0 (--$LaunchCloudExperienceHostAsyncWithCallback@V_lambda_2b3018f571a65ef077f0e0038992ee6e_@@@@YAJP.c)
 *     ??$LaunchCloudExperienceHostAsyncWithCallback@V_lambda_a2a358ee27f310bbfdc762cd7a565141_@@@@YAJPEBGPEAUHWND__@@$$QEAV_lambda_a2a358ee27f310bbfdc762cd7a565141_@@_N@Z @ 0x1801D04CC (--$LaunchCloudExperienceHostAsyncWithCallback@V_lambda_a2a358ee27f310bbfdc762cd7a565141_@@@@YAJP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800CAE64 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetLaunchUri@Details@@YA?AV?$ComPtr@UIUriRuntimeClass@Foundation@Windows@@@WRL@Microsoft@@PEBG@Z @ 0x180199AE4 (-GetLaunchUri@Details@@YA-AV-$ComPtr@UIUriRuntimeClass@Foundation@Windows@@@WRL@Microsoft@@PEBG@.c)
 *     ?GetLauncherInternal@Details@@YA?AV?$ComPtr@UILauncherStaticsInternal@Private@System@Windows@@@WRL@Microsoft@@XZ @ 0x180199C5C (-GetLauncherInternal@Details@@YA-AV-$ComPtr@UILauncherStaticsInternal@Private@System@Windows@@@W.c)
 *     ?GetLauncherOptions@Details@@YA?AV?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@_N@Z @ 0x180199DC4 (-GetLauncherOptions@Details@@YA-AV-$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@_N@.c)
 */

// Hidden C++ exception states: #wind=4
__int64 *__fastcall Details::LaunchCloudExperienceHostAndGetAsyncOperation(
        __int64 *a1,
        const WCHAR *a2,
        unsigned int a3)
{
  __int64 v5; // rdi
  int v6; // eax
  __int64 v8; // [rsp+38h] [rbp-28h] BYREF
  __int64 v9; // [rsp+40h] [rbp-20h] BYREF
  __int64 v10[3]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v10[1] = -2LL;
  Details::GetLaunchUri((WCHAR *)v10, a2);
  Details::GetLauncherOptions(&v9);
  Details::GetLauncherInternal(&v8);
  *a1 = 0LL;
  v5 = v8;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
  v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, __int64 *))(*(_QWORD *)v5 + 48LL))(
         v5,
         v10[0],
         v9,
         a3,
         a1);
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      84LL,
      (__int64)"internal\\shell\\inc\\cloudexperiencehostlaunchhelpers.h",
      (const char *)(unsigned int)v6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v10);
  return a1;
}
