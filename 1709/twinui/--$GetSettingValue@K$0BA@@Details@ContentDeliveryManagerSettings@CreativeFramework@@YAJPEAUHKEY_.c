/*
 * XREFs of ??$GetSettingValue@K$0BA@@Details@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEAUHKEY__@@PEBG1_NPEAKK@Z @ 0x1800ED934
 * Callers:
 *     ?IsSoftLandingSupported@@YA_NXZ @ 0x1800E7A80 (-IsSoftLandingSupported@@YA_NXZ.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18039E8F0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall CreativeFramework::ContentDeliveryManagerSettings::Details::GetSettingValue<unsigned long,16>(
        HKEY__ *settingValue,
        const wchar_t *rootkey,
        const wchar_t *settingKey,
        bool settingName,
        unsigned int *isOptional,
        unsigned int value)
{
  unsigned int *v6; // rdi
  LSTATUS ValueW; // eax
  HRESULT v8; // ebx
  void *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int valueSize; // [rsp+68h] [rbp+20h] BYREF

  v6 = isOptional;
  valueSize = 4;
  *isOptional = 0;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             CreativeFramework::ContentDeliveryManagerDebugSettings::c_regKeyDebugSettings,
             CreativeFramework::ContentDeliveryManagerDebugSettings::c_regValueContentDeliveryAllowedOverride,
             0x10u,
             0LL,
             &value,
             &valueSize);
  v8 = ValueW;
  if ( ValueW > 0 )
    v8 = (unsigned __int16)ValueW | 0x80070000;
  if ( v8 >= 0 )
  {
    *v6 = value;
    return 0LL;
  }
  if ( v8 == -2147024894 )
    return 0LL;
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    0x4Fu,
    "internal\\onecoreuapshell\\inc\\ContentDeliveryManagerSettings.h",
    v8,
    "RegKey: %ws %ws",
    CreativeFramework::ContentDeliveryManagerDebugSettings::c_regKeyDebugSettings,
    CreativeFramework::ContentDeliveryManagerDebugSettings::c_regValueContentDeliveryAllowedOverride);
  return (unsigned int)v8;
}
