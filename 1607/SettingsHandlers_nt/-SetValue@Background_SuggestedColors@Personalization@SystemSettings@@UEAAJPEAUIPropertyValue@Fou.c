/*
 * XREFs of ?SetValue@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18017C6F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Notify@V_lambda_de0e273a74f98b7aa6c91175eefcdf0c_@@@?$CSingletonHelper@I@DataModel@SystemSettings@@AEAAXAEBV_lambda_de0e273a74f98b7aa6c91175eefcdf0c_@@@Z @ 0x18006E7E4 (--$_Notify@V_lambda_de0e273a74f98b7aa6c91175eefcdf0c_@@@-$CSingletonHelper@I@DataModel@SystemSet.c)
 *     ??$BackgroundColorValue@AEAK@BackgroundColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z @ 0x18017400C (--$BackgroundColorValue@AEAK@BackgroundColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z.c)
 *     ??$Start@$$V@BackgroundColorSetValue@PersonalizeSettingsTelemetry@@SA?AV01@XZ @ 0x180174E20 (--$Start@$$V@BackgroundColorSetValue@PersonalizeSettingsTelemetry@@SA-AV01@XZ.c)
 *     ??1BackgroundColorSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x180176024 (--1BackgroundColorSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18017D918 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 *     ?Enable@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJH@Z @ 0x1801A12D0 (-Enable@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJH@Z.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x1801A17BC (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     ?GetBackgroundColorChoices@AccentColors@@SAJPEAHQEAK@Z @ 0x1802D2198 (-GetBackgroundColorChoices@AccentColors@@SAJPEAHQEAK@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::Background_SuggestedColors::SetValue(
        SystemSettings::Personalization::Background_SuggestedColors *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  int BackgroundColorChoices; // eax
  int v5; // ebx
  __int64 v6; // rdx
  int v7; // eax
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  int v10; // eax
  int v12[2]; // [rsp+28h] [rbp-E0h] BYREF
  LPVOID ppv; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v14; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int *v15[3]; // [rsp+40h] [rbp-C8h] BYREF
  _BYTE v16[320]; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v17[24]; // [rsp+198h] [rbp+90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+210h] [rbp+108h]

  v15[1] = (unsigned int *)-2LL;
  PersonalizeSettingsTelemetry::BackgroundColorSetValue::Start<>((PersonalizeSettingsTelemetry::BackgroundColorSetValue *)v16);
  BackgroundColorChoices = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, __int64 *))(*(_QWORD *)a2 + 96LL))(
                             a2,
                             &v14);
  v5 = BackgroundColorChoices;
  if ( BackgroundColorChoices >= 0 )
  {
    v12[0] = 24;
    BackgroundColorChoices = AccentColors::GetBackgroundColorChoices(v12, v17);
    v5 = BackgroundColorChoices;
    if ( BackgroundColorChoices < 0 )
    {
      v6 = 1268LL;
      goto LABEL_5;
    }
    if ( (unsigned int)v14 >= v12[0] )
      v12[1] = *((_DWORD *)this + 58);
    else
      v12[1] = v17[(unsigned int)v14];
    PersonalizeSettingsTelemetry::BackgroundColorSetValue::BackgroundColorValue<unsigned long &>(
      (__int64)v16,
      (__int64)&v12[1]);
    ppv = 0LL;
    v7 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&ppv);
    v5 = v7;
    if ( v7 >= 0 )
    {
      v10 = SystemSettings::Personalization::DesktopWallpaperHelper::Enable(
              (SystemSettings::Personalization::DesktopWallpaperHelper *)&ppv,
              0);
      v5 = v10;
      if ( v10 >= 0 )
      {
        v5 = -2147467259;
        if ( ppv )
        {
          v5 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 64LL))(ppv, (unsigned int)v12[1]);
          if ( v5 >= 0 )
          {
            v12[0] = 1;
            v15[0] = (unsigned int *)v12;
            SystemSettings::DataModel::CSingletonHelper<unsigned int>::_Notify<_lambda_de0e273a74f98b7aa6c91175eefcdf0c_>(
              (__int64)&SystemSettings::Personalization::g_BackgroundSingleton,
              v15);
            wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
              v16,
              0LL);
            v5 = 0;
LABEL_18:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
            goto LABEL_19;
          }
        }
        v8 = (unsigned int)v5;
        v9 = 1286LL;
      }
      else
      {
        v8 = (unsigned int)v10;
        v9 = 1285LL;
      }
    }
    else
    {
      v8 = (unsigned int)v7;
      v9 = 1284LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)v8);
    goto LABEL_18;
  }
  v6 = 1263LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
    (const char *)(unsigned int)BackgroundColorChoices);
LABEL_19:
  PersonalizeSettingsTelemetry::BackgroundColorSetValue::~BackgroundColorSetValue((PersonalizeSettingsTelemetry::BackgroundColorSetValue *)v16);
  return (unsigned int)v5;
}
