/*
 * XREFs of ??$StartOperationAndThen@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVLaunchUriResult@System@Windows@@@23@V_lambda_27b61ee8e3fe74681554847db7c25198_@@@@YAJPEAU?$IAsyncOperation@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@$$QEAV_lambda_27b61ee8e3fe74681554847db7c25198_@@@Z @ 0x1801D249C
 * Callers:
 *     ??$LaunchCloudExperienceHostAsyncWithCallback@V_lambda_a2a358ee27f310bbfdc762cd7a565141_@@@@YAJPEBGPEAUHWND__@@$$QEAV_lambda_a2a358ee27f310bbfdc762cd7a565141_@@_N@Z @ 0x1801D04CC (--$LaunchCloudExperienceHostAsyncWithCallback@V_lambda_a2a358ee27f310bbfdc762cd7a565141_@@@@YAJP.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??$Callback@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@V_lambda_db757a1295c9018977e30fb33fe462eb_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@@01@V_lambda_db757a1295c9018977e30fb33fe462eb_@@@Z @ 0x1801D0258 (--$Callback@U-$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@_ea_1801D0258.c)
 *     ??0ChangePassword@UserPageTelemetry@@QEAA@AEBV01@@Z @ 0x1801D40C0 (--0ChangePassword@UserPageTelemetry@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall StartOperationAndThen<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::System::LaunchUriResult *>,Windows::Foundation::IAsyncOperation<Windows::System::LaunchUriResult *>,_lambda_27b61ee8e3fe74681554847db7c25198_>(
        __int64 a1,
        const struct UserPageTelemetry::ChangePassword *a2)
{
  __int64 v3; // rbx
  unsigned int v4; // esi
  _BYTE v6[328]; // [rsp+28h] [rbp-150h] BYREF
  __int64 v7; // [rsp+188h] [rbp+10h] BYREF

  UserPageTelemetry::ChangePassword::ChangePassword((UserPageTelemetry::ChangePassword *)v6, a2);
  Microsoft::WRL::Callback<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::System::LaunchUriResult *>,_lambda_db757a1295c9018977e30fb33fe462eb_>(
    &v7,
    (UserPageTelemetry::ChangePassword *)v6);
  v3 = v7;
  if ( v7 )
    v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 48LL))(a1, v7);
  else
    v4 = -2147024882;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  return v4;
}
