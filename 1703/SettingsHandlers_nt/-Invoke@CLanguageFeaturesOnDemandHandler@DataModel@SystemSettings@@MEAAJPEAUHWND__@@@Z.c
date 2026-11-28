/*
 * XREFs of ?Invoke@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180166940
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ??1?$ActivityBase@VLanguageFeaturesOnDemandSettings@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180119444 (--1-$ActivityBase@VLanguageFeaturesOnDemandSettings@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Para.c)
 *     ?Destroy@?$ActivityBase@VLanguageFeaturesOnDemandSettings@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180119B00 (-Destroy@-$ActivityBase@VLanguageFeaturesOnDemandSettings@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTa.c)
 *     ?Stop@?$ActivityBase@VLanguageFeaturesOnDemandSettings@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18011AC64 (-Stop@-$ActivityBase@VLanguageFeaturesOnDemandSettings@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_P.c)
 *     wil::ResultFromException__lambda_8af94f898c0b18220ba2110c65228af7___ @ 0x180165BD4 (wil--ResultFromException__lambda_8af94f898c0b18220ba2110c65228af7___.c)
 *     ??$Start@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV12@@SettingsInstallationRequest@LanguageFeaturesOnDemandSettingsTelemetryProvider@@SA?AV01@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x180165C60 (--$Start@AEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAV12@@SettingsInstal.c)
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
    v5,
    (__int64)this + 224,
    (__int64)this + 256);
  v4 = (char *)v2 - 32;
  LODWORD(v2) = wil::ResultFromException__lambda_8af94f898c0b18220ba2110c65228af7___((__int64)&v4);
  wil::ActivityBase<LanguageFeaturesOnDemandSettings,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)v5,
    (unsigned int)v2);
  v5[0] = &LanguageFeaturesOnDemandSettingsTelemetryProvider::SettingsInstallationRequest::`vftable';
  wil::ActivityBase<LanguageFeaturesOnDemandSettings,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v5);
  wil::ActivityBase<LanguageFeaturesOnDemandSettings,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<LanguageFeaturesOnDemandSettings,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v5);
  return (unsigned int)v2;
}
