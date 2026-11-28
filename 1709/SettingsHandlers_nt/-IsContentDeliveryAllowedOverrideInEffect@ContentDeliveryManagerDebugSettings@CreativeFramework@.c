/*
 * XREFs of ?IsContentDeliveryAllowedOverrideInEffect@ContentDeliveryManagerDebugSettings@CreativeFramework@@YA_NPEA_N@Z @ 0x1800B5C4C
 * Callers:
 *     ?GetLockScreenEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEBGPEA_N1@Z @ 0x180028DF0 (-GetLockScreenEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEBGPEA_N1@Z.c)
 *     ?IsSoftLandingSupported@@YA_NXZ @ 0x1800B5E20 (-IsSoftLandingSupported@@YA_NXZ.c)
 *     ?IsRotatingLockScreenVisible@Personalization@SystemSettings@@YA_NXZ @ 0x18017153C (-IsRotatingLockScreenVisible@Personalization@SystemSettings@@YA_NXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004DE34 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetSettingValue@K$0BA@@Details@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEAUHKEY__@@PEBG1_NPEAKK@Z @ 0x1800B55B8 (--$GetSettingValue@K$0BA@@Details@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEAUHKEY_.c)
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
              (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ContentDeliveryManager\\Debug",
              (const WCHAR *)L"ContentDeliveryAllowedOverride",
              a4,
              &v9,
              v7);
  if ( Setting < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1AA,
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
