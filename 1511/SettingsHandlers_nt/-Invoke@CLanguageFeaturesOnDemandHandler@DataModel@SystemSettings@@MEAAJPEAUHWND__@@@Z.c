/*
 * XREFs of ?Invoke@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801470D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ??1?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x1800BC5CC (--1-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BFB4C (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C8878 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$ResultFromException@V_lambda_279292df27acf41ef9939d17c7261516_@@@wil@@YAJ$$QEAV_lambda_279292df27acf41ef9939d17c7261516_@@@Z @ 0x18014633C (--$ResultFromException@V_lambda_279292df27acf41ef9939d17c7261516_@@@wil@@YAJ$$QEAV_lambda_279292.c)
 *     ??$Start@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV12@@SettingsInstallationRequest@LanguageFeaturesOnDemandSettingsTelemetryProvider@@SA?AV01@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x180146388 (--$Start@AEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAV12@@SettingsInstal.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler::Invoke(
        SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler *this,
        HWND a2)
{
  SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler *v2; // rbx
  char *v4; // [rsp+20h] [rbp-168h] BYREF
  _QWORD v5[40]; // [rsp+30h] [rbp-158h] BYREF

  v2 = this;
  LanguageFeaturesOnDemandSettingsTelemetryProvider::SettingsInstallationRequest::Start<std::wstring &,std::wstring &>(
    (struct wil::details::IFailureCallback *)v5,
    (__int64)this + 208,
    (__int64)this + 240);
  v4 = (char *)v2 - 32;
  LODWORD(v2) = wil::ResultFromException<_lambda_279292df27acf41ef9939d17c7261516_>((__int64)&v4);
  wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v5, (unsigned int)v2);
  v5[0] = &LanguageFeaturesOnDemandSettingsTelemetryProvider::SettingsInstallationRequest::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((__int64)v5);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)v5);
  return (unsigned int)v2;
}
