/*
 * XREFs of ?IsContentDeliveryAllowedOverrideInEffect@ContentDeliveryManagerDebugSettings@CreativeFramework@@YA_NPEA_N@Z @ 0x18042E584
 * Callers:
 *     ?IsSoftLandingSupported@@YA_NXZ @ 0x1804338C8 (-IsSoftLandingSupported@@YA_NXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetSettingValue@K$0BA@@Details@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEAUHKEY__@@PEBG1_NPEAKK@Z @ 0x18042D878 (--$GetSettingValue@K$0BA@@Details@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEAUHKEY_.c)
 */

bool __fastcall CreativeFramework::ContentDeliveryManagerDebugSettings::IsContentDeliveryAllowedOverrideInEffect(
        bool *enabled,
        const wchar_t *a2,
        const wchar_t *a3,
        bool a4)
{
  HRESULT Setting; // eax
  bool result; // al
  unsigned int v7; // [rsp+28h] [rbp-10h]
  void *retaddr; // [rsp+38h] [rbp+0h]
  CreativeFramework::ContentDeliveryManagerDebugSettings::ContentDeliveryAllowedOverride contentDeliveryAllowedOverride; // [rsp+40h] [rbp+8h] BYREF

  *enabled = 0;
  Setting = CreativeFramework::ContentDeliveryManagerSettings::Details::GetSettingValue<unsigned long,16>(
              (HKEY__ *)enabled,
              a2,
              a3,
              a4,
              (unsigned int *)&contentDeliveryAllowedOverride,
              v7);
  if ( Setting < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x174u,
      "internal\\Shell\\inc\\ContentDeliveryManagerSettings.h",
      Setting);
    return 0;
  }
  if ( contentDeliveryAllowedOverride == None )
    return 0;
  result = 1;
  *enabled = contentDeliveryAllowedOverride == Telemetry;
  return result;
}
