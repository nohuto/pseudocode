/*
 * XREFs of ?get_IsEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z @ 0x1801796A8
 * Callers:
 *     ?get_IsEnabled@ColorSetting_FromBackgroundImage@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18015CCC0 (-get_IsEnabled@ColorSetting_FromBackgroundImage@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18015FAF0 (-get_IsEnabled@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180163FF0 (-get_IsEnabled@LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?get_IsDisableColorPolicyEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z @ 0x18017967C (-get_IsDisableColorPolicyEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSingleton::get_IsEnabled(
        SystemSettings::Personalization::ColorSingleton *this,
        unsigned __int8 *a2)
{
  char v3; // bl
  SystemSettings::Personalization::ColorSingleton *v4; // rcx
  unsigned __int8 v5; // di
  __int64 result; // rax
  int pvParam; // [rsp+20h] [rbp-18h] BYREF
  int v8; // [rsp+24h] [rbp-14h]
  __int64 v9; // [rsp+28h] [rbp-10h]
  SystemSettings::Personalization::ColorSingleton *v10; // [rsp+40h] [rbp+8h] BYREF

  v10 = this;
  v8 = 0;
  LOBYTE(v10) = 0;
  pvParam = 16;
  v3 = 0;
  v9 = 0LL;
  v5 = 1;
  if ( SystemParametersInfoW(0x42u, 0x10u, &pvParam, 0) )
    v3 = v8 & 1;
  SystemSettings::Personalization::ColorSingleton::get_IsDisableColorPolicyEnabled(v4, (bool *)&v10);
  if ( v3 || (_BYTE)v10 )
    v5 = 0;
  result = 0LL;
  *a2 = v5;
  return result;
}
