/*
 * XREFs of ?get_IsEnabled@ColorSetting_SystemUsesLightTheme@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18015CCD0
 * Callers:
 *     <none>
 * Callees:
 *     ?get_IsDisableColorPolicyEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z @ 0x18017967C (-get_IsDisableColorPolicyEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_SystemUsesLightTheme::get_IsEnabled(
        SystemSettings::Personalization::ColorSetting_SystemUsesLightTheme *this,
        bool *a2)
{
  __int64 result; // rax
  unsigned __int8 v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0;
  result = SystemSettings::Personalization::ColorSingleton::get_IsDisableColorPolicyEnabled(this, &v4);
  *a2 = v4 == 0;
  return result;
}
