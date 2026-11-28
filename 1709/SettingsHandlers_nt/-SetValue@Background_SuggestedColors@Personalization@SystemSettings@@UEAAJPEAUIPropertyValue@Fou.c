/*
 * XREFs of ?SetValue@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180146A20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??$BackgroundColorValue@AEAK@BackgroundColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z @ 0x18013FAD8 (--$BackgroundColorValue@AEAK@BackgroundColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z.c)
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180140A24 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ??1BackgroundColorSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x1801414F4 (--1BackgroundColorSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@BackgroundColorSetValue@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x18014738C (-StartActivity@BackgroundColorSetValue@PersonalizeSettingsTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801477F0 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 *     SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___ @ 0x18015A558 (SystemSettings--DataModel--CSingletonHelper_unsigned_long_--_Notify__lambda_5a34b81e268daf27f9c6.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x18016D7C4 (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     ?SetBackgroundColor@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJK@Z @ 0x18016DC60 (-SetBackgroundColor@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJK@Z.c)
 *     ?GetBackgroundColorChoices@AccentColors@@SAJPEAHQEAK@Z @ 0x1802370F0 (-GetBackgroundColorChoices@AccentColors@@SAJPEAHQEAK@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::Background_SuggestedColors::SetValue(
        SystemSettings::Personalization::Background_SuggestedColors *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  int BackgroundColorChoices; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  int v7; // eax
  __int64 v8; // rdx
  int v10; // [rsp+28h] [rbp-E0h] BYREF
  unsigned int v11; // [rsp+2Ch] [rbp-DCh] BYREF
  __int64 v12; // [rsp+30h] [rbp-D8h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v14[3]; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v15[40]; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v16[24]; // [rsp+198h] [rbp+90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+210h] [rbp+108h]

  v14[1] = -2LL;
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v15,
    (__int64)"BackgroundColorSetValue");
  v15[0] = &PersonalizeSettingsTelemetry::BackgroundColorSetValue::`vftable';
  PersonalizeSettingsTelemetry::BackgroundColorSetValue::StartActivity((PersonalizeSettingsTelemetry::BackgroundColorSetValue *)v15);
  BackgroundColorChoices = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, __int64 *))(*(_QWORD *)a2 + 96LL))(
                             a2,
                             &v12);
  v5 = BackgroundColorChoices;
  if ( BackgroundColorChoices >= 0 )
  {
    v10 = 24;
    BackgroundColorChoices = AccentColors::GetBackgroundColorChoices(&v10, v16);
    v5 = BackgroundColorChoices;
    if ( BackgroundColorChoices < 0 )
    {
      v6 = 1331LL;
      goto LABEL_5;
    }
    if ( (unsigned int)v12 >= v10 )
      v11 = *((_DWORD *)this + 62);
    else
      v11 = v16[(unsigned int)v12];
    PersonalizeSettingsTelemetry::BackgroundColorSetValue::BackgroundColorValue<unsigned long &>(
      (__int64)v15,
      (__int64)&v11);
    ppv = 0LL;
    v7 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&ppv);
    v5 = v7;
    if ( v7 >= 0 )
    {
      v7 = SystemSettings::Personalization::DesktopWallpaperHelper::SetBackgroundColor(
             (SystemSettings::Personalization::DesktopWallpaperHelper *)&ppv,
             v11);
      v5 = v7;
      if ( v7 >= 0 )
      {
        byte_1803BA470 = 1;
        v10 = 1;
        v14[0] = &v10;
        SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___(
          &SystemSettings::Personalization::g_BackgroundSingleton,
          v14);
        wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
          v15,
          0LL);
        v5 = 0;
        goto LABEL_15;
      }
      v8 = 1348LL;
    }
    else
    {
      v8 = 1347LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)(unsigned int)v7);
LABEL_15:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    goto LABEL_16;
  }
  v6 = 1326LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v6,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
    (const char *)(unsigned int)BackgroundColorChoices);
LABEL_16:
  PersonalizeSettingsTelemetry::BackgroundColorSetValue::~BackgroundColorSetValue((PersonalizeSettingsTelemetry::BackgroundColorSetValue *)v15);
  return v5;
}
