/*
 * XREFs of ?IsPenRightHanded@CDevicesRadialControllerPenLink@RadialControllerSettings@SystemSettings@@AEAAJPEAE@Z @ 0x18024371C
 * Callers:
 *     ?GetProperty@CDevicesRadialControllerPenLink@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1802425A0 (-GetProperty@CDevicesRadialControllerPenLink@RadialControllerSettings@SystemSettings@@UEAAJPEAUH.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180052564 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?IsUiLanguageRtl@@YA_NXZ @ 0x1801C61EC (-IsUiLanguageRtl@@YA_NXZ.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerPenLink::IsPenRightHanded(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerPenLink *this,
        bool *a2)
{
  const char *v3; // r9
  const char *v5; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v7; // [rsp+40h] [rbp+8h] BYREF
  int v8; // [rsp+44h] [rbp+Ch]

  v8 = HIDWORD(this);
  *a2 = 1;
  v7 = 1;
  if ( !SystemParametersInfoW(0x1Bu, 0, &v7, 0) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x4C0,
             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
             v3);
  *a2 = v7 == 1;
  try
  {
    if ( IsUiLanguageRtl() )
      *a2 = !*a2;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x4CC,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
                           v5);
  }
  return 0LL;
}
