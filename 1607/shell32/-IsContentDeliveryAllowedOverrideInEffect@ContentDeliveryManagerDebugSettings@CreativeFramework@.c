/*
 * XREFs of ?IsContentDeliveryAllowedOverrideInEffect@ContentDeliveryManagerDebugSettings@CreativeFramework@@YA_NPEA_N@Z @ 0x18053977C
 * Callers:
 *     ?IsSoftLandingAvailable@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180549C60 (-IsSoftLandingAvailable@Environment@SystemSettings@@YAJPEA_N@Z.c)
 * Callees:
 *     ??$GetSettingValue@K$0BA@@Details@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEAUHKEY__@@PEBG1_NPEAKK@Z @ 0x180012334 (--$GetSettingValue@K$0BA@@Details@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEAUHKEY_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

bool __fastcall CreativeFramework::ContentDeliveryManagerDebugSettings::IsContentDeliveryAllowedOverrideInEffect(
        CreativeFramework::ContentDeliveryManagerDebugSettings *this,
        bool *a2,
        __int64 a3,
        __int64 a4)
{
  int Setting; // eax
  bool result; // al
  int v7; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v9; // [rsp+40h] [rbp+8h] BYREF

  *(_BYTE *)this = 0;
  Setting = CreativeFramework::ContentDeliveryManagerSettings::Details::GetSettingValue<unsigned long,16>(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\ContentDeliveryManager\\Debug",
              L"ContentDeliveryAllowedOverride",
              a4,
              &v9,
              v7);
  if ( Setting < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x153,
      (__int64)"internal\\onecoreuapshell\\inc\\contentdeliverymanagersettings.h",
      (const char *)(unsigned int)Setting);
    return 0;
  }
  if ( !v9 )
    return 0;
  result = 1;
  *(_BYTE *)this = v9 == 1;
  return result;
}
